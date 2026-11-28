/*
 * XREFs of ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800E5D4C
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180156140 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@PEAV234@@Z @ 0x1800E60D8 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V-$CDefaultHas.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdi
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 9);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, a2, &v15);
  v8 = updated;
  if ( updated < 0 )
  {
    v11 = 325LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)updated,
      v12);
    goto LABEL_5;
  }
  updated = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v15 + 40LL))(v15, a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v11 = 326LL;
    goto LABEL_9;
  }
  v14 = a2;
  updated = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              this,
              v9,
              &v14,
              &v15);
  v8 = updated;
  if ( updated < 0 )
  {
    v11 = 327LL;
    goto LABEL_9;
  }
  v8 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  return v8;
}
