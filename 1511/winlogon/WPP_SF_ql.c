/*
 * XREFs of WPP_SF_ql @ 0x14003C8DC
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14003BC80 (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003BEE0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C5C8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ql(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids, a2, (__int64 *)va);
}
