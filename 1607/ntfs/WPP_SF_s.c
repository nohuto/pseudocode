/*
 * XREFs of WPP_SF_s @ 0x1C0048470
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0045B80 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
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
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           v2 + 1,
           0LL);
}
