/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800A3120
 * Callers:
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800A3090 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800E510C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelper_ea_1800E510C.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800E547C (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?RemoveAll@?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1800E640C (-RemoveAll@-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
