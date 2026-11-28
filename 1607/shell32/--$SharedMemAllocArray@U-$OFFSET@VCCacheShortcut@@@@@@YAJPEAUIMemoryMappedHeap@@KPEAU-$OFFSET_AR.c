/*
 * XREFs of ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x180052F18
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x1800DF010 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x1800DF30C (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x180074568 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 */

__int64 __fastcall SharedMemAllocArray<OFFSET<CCacheShortcut>>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        NULLABLESTRING **a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  NULLABLESTRING *v7; // rbx

  v4 = a2;
  v5 = 4LL * a2;
  if ( !is_mul_ok(a2, 4uLL) )
    v5 = -1LL;
  if ( v5 >> 2 > 0xFFFFFFFF )
  {
    *(_DWORD *)(a3 + 4) = -1;
    v7 = 0LL;
  }
  else
  {
    *(_DWORD *)(a3 + 4) = v5 >> 2;
    v7 = (NULLABLESTRING *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v5, a1, a3, 0xFFFFFFFFLL);
  }
  if ( v7 )
    `vector constructor iterator'(v7, 4uLL, v4, OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
  if ( a4 )
    *a4 = v7;
  return v7 == 0LL ? 0x8007000E : 0;
}
