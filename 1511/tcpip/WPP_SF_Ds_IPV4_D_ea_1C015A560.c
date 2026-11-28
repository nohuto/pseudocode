/*
 * XREFs of WPP_SF_Ds_IPV4_D @ 0x1C015A560
 * Callers:
 *     IppSetWolContext @ 0x1C0082A54 (IppSetWolContext.c)
 *     IppClearWolContext @ 0x1C0082D30 (IppClearWolContext.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds_IPV4_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r8

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_BYTE *)(a5 + v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40383801b7f4f5ad77a0870cc1669685_Traceguids);
}
