/*
 * XREFs of ??$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z @ 0x180039690
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x180037150 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z @ 0x18017F9F4 (-IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z.c)
 *     ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803FC550 (-get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<unsigned int>(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rbx
  HRESULT v6; // ebx
  IStream *pstm; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v3 + 96LL))(v3, a2, &pstm);
  if ( v6 >= 0 )
  {
    if ( pstm )
    {
      v6 = IStream_Read(pstm, a3, 4u);
      if ( v6 >= 0 )
        v6 = 0;
    }
    else
    {
      v6 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v6;
}
