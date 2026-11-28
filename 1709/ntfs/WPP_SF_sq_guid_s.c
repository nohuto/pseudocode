/*
 * XREFs of WPP_SF_sq_guid_s @ 0x1C00531FC
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_s(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rdx

  if ( a7 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a7 + v7) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids);
}
