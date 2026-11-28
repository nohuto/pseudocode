/*
 * XREFs of ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180078BD8
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800BCF58 (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_compare_exchange_strong_4(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        signed __int32 a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // eax
  unsigned int v7; // ecx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  signed __int32 v11; // ett

  v5 = 5;
  if ( a4 <= 5 && a5 <= 5 )
    v5 = `std::_Memory_order_upper_bound'::`2'::_Upper[6 * a4 + a5];
  if ( !v5 )
    goto LABEL_11;
  if ( v5 <= 0 )
    return 0LL;
  if ( v5 < 4 )
  {
LABEL_11:
    v11 = *a2;
    v8 = _InterlockedCompareExchange(a1, a3, *a2);
    if ( v11 == v8 )
      return 1;
    goto LABEL_9;
  }
  v7 = 1;
  if ( (unsigned int)(v5 - 4) <= 1 )
  {
    v9 = *a2;
    v8 = _InterlockedCompareExchange(a1, a3, *a2);
    if ( v9 == v8 )
      return v7;
LABEL_9:
    v7 = 0;
    *a2 = v8;
    return v7;
  }
  return 0LL;
}
