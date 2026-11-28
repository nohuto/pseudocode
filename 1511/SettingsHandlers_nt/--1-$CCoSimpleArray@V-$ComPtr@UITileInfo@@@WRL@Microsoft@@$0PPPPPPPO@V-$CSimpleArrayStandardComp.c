/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x18017AFAC
 * Callers:
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$1 @ 0x18017AF4F (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$1.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$1 @ 0x18017B07A (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$0 @ 0x1801C9C93 (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$4 @ 0x1801C9CC3 (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>(
        __int64 a1)
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll(a1);
}
