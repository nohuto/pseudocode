/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801D4AE4
 * Callers:
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$1 @ 0x18019C164 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$1.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$1 @ 0x18019C2CE (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$0 @ 0x1801D6793 (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>>(
        __int64 a1)
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll(a1);
}
