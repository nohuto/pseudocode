/*
 * XREFs of WPP_SF_qql @ 0x14003C930
 * Callers:
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C5C8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qql(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids, 32LL, (__int64 *)va);
}
