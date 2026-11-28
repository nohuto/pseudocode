/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x180013FD4
 * Callers:
 *     DllMain @ 0x18001DCF4 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_SettingHandlersProvider;
  qword_1803A0428 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_1803A0430 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_1803A0438 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_1803A0440 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_1803A0448 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
