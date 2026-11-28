/*
 * XREFs of WPP_SF_s @ 0x1C00463C4
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C00449B0 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( aTxfconvertrmst[v2] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           v2 + 1,
           0LL);
}
