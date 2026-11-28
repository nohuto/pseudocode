/*
 * XREFs of WPP_SF_sq_guid_s @ 0x1C004FD40
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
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
           &WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids);
}
