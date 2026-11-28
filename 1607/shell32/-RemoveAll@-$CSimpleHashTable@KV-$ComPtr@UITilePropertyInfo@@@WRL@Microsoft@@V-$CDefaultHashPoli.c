/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180039B38
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@Z @ 0x1800293A0 (--$EnumerateAllTiles@V_lambda_f50acfdde70a17f6afdfff8e9159adb8_@@@OneCoreDataHelper_ea_1800293A0.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800390A8 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180039724 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     _lambda_2b0d6328e873a8c9f3d3e7aa43481aad_::operator() @ 0x18017F6D8 (_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_--operator().c)
 *     _lambda_10c576fe4d4ce1c094108db42c1140c9_::operator() @ 0x18017F844 (_lambda_10c576fe4d4ce1c094108db42c1140c9_--operator().c)
 *     ?WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1801809E4 (-WasShortcutMoved@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 *     _lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator() @ 0x180182458 (_lambda_950a505dbd7cc80ab3b179ca94fadcee_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HLOCAL __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = *(_QWORD *)(a1 + 16) + 16LL * i;
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v3 + 8));
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
