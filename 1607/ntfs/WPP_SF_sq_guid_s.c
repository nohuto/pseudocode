/*
 * XREFs of WPP_SF_sq_guid_s @ 0x1C004F27C
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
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
           &WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids);
}
