/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974
 * Callers:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x1800E56B4 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x180380898 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy.c)
 *     ?RemoveAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FF5C (-RemoveAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBHPEAH@Z @ 0x1805908DC (-_AddUpdateItem@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z @ 0x18059DD00 (-CanPinUserPinnedItem@CAppResolverCacheManager@@UEAAJPEBG0@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x18059EEFC (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEB_NPEA_N@Z @ 0x18059F37C (-_AddUpdateItem@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePol.c)
 *     ?GetProgressForApp@CAppInstallRegistryPackageChangeListener@@UEBAIPEBG@Z @ 0x1805A38B0 (-GetProgressForApp@CAppInstallRegistryPackageChangeListener@@UEBAIPEBG@Z.c)
 *     ?SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1805A3930 (-SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1805A39D0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805A3AC0 (-_RehashTable@-$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x1800C5334 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CStringCompare@@SAHQEBG0@Z @ 0x18015CAA8 (-CompareKey@CStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = CStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v6;
LABEL_6:
    if ( v8 == 1 && CStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v6 + 8), *a3) )
      return a1 + 24LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
