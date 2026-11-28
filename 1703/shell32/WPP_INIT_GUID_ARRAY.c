/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18021A1DC
 * Callers:
 *     DllMain @ 0x180110218 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_1805EE720 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_1805EE728 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_1805EE730 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_1805EE738 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_1805EE740 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
