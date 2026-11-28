/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18003FCA8
 * Callers:
 *     DllMain @ 0x180053B14 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_SettingHandlersProvider;
  qword_18044C1E8 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18044C1F0 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18044C1F8 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18044C200 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18044C208 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
