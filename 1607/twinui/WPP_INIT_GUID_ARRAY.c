/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x1801D9004
 * Callers:
 *     DllMain @ 0x180278D80 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
  qword_1807812B8 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
  qword_1807812C0 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
  qword_1807812C8 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
  qword_1807812D0 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
  result = &WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  qword_1807812D8 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
  return result;
}
