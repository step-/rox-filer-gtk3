/*
 * ROX-Filer, filer for the ROX desktop project
 * By Thomas Leonard, <tal197@users.sourceforge.net>.
 */

#ifndef _REMOTE_H
#define _REMOTE_H

gboolean remote_init(xmlDocPtr rpc, gboolean new_copy, gboolean disable_rpc, gboolean rpc_mode, gboolean list_windows_mode);
xmlDocPtr run_soap(xmlDocPtr soap);
void remote_reload_css(void);
void remote_shutdown(void);

gchar **extract_soap_errors(xmlDocPtr reply);
gchar *soap_result_text(xmlDocPtr reply);

#endif /* _REMOTE_H */
