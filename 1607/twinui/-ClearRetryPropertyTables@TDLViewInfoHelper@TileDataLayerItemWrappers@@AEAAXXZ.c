/*
 * XREFs of ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1805997C0
 * Callers:
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18037AEC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180599800 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 * Callees:
 *     ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1800640E0 (-RemoveAll@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCo.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::RemoveAll((__int64)this);
  *(GUID *)((char *)this + 88) = GUID_NULL;
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)this + 24);
}
