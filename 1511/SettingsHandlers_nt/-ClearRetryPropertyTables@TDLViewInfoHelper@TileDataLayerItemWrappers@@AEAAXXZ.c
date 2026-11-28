/*
 * XREFs of ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x18026F774
 * Callers:
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18017AE78 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18026F7B4 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x18017B36C (-RemoveAll@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCo.c)
 */

void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll((__int64)this);
  *(GUID *)((char *)this + 88) = GUID_NULL;
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((__int64)this + 24);
}
