/*
 * XREFs of WPP_INIT_GUID_ARRAY @ 0x18017668C
 * Callers:
 *     DllMain @ 0x18026B7B8 (DllMain.c)
 * Callees:
 *     <none>
 */

void *WPP_INIT_GUID_ARRAY()
{
  void *result; // rax

  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
  qword_18070B840 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
  qword_18070B848 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
  qword_18070B850 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
  qword_18070B858 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
  result = &WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  qword_18070B860 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
  return result;
}
