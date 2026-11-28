/*
 * XREFs of WPP_SF_lDDqqD @ 0x14003C7FC
 * Callers:
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C448 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lDDqqD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+B8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_80d37930f1bf53a6b836704ac2acfbb2_Traceguids, 36LL, &v5);
}
