/*
 * XREFs of WPP_SF_sq_guid_s @ 0x1C004C174
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_s(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r8
  __int64 v8; // rdx

  v7 = -1LL;
  if ( a7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a7 + v8) );
  }
  do
    ++v7;
  while ( aTxfinitializet[v7] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9642dd17efba8a219949903e1a253e4e_Traceguids);
}
