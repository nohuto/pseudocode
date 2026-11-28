/*
 * XREFs of ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A6CA0 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Personalization::CStartSingleton::OnSingletonInit_::_1_::dtor$3 @ 0x1801A6E69 (_SystemSettings--Personalization--CStartSingleton--OnSingletonInit_--_1_--dtor$3.c)
 *     ?GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ @ 0x180237810 (-GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ.c)
 *     _SystemSettings::Start::StartMoreTilesEnabled::GetValue_::_1_::dtor$3 @ 0x180237A64 (_SystemSettings--Start--StartMoreTilesEnabled--GetValue_--_1_--dtor$3.c)
 *     ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180237A80 (-GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     _SystemSettings::Start::StartShowRecentlyAddedAppsGroup::GetValue_::_1_::dtor$3 @ 0x180237CB7 (_SystemSettings--Start--StartShowRecentlyAddedAppsGroup--GetValue_--_1_--dtor$3.c)
 *     ?GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ @ 0x180237E80 (-GetValue@StartSize@Start@SystemSettings@@UEAA_NXZ.c)
 *     _SystemSettings::Start::StartSize::GetValue_::_1_::dtor$3 @ 0x1802380AB (_SystemSettings--Start--StartSize--GetValue_--_1_--dtor$3.c)
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238E00 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartMoreTilesEnabled::SetValue_::_1_::dtor$4 @ 0x18023911F (_SystemSettings--Start--StartMoreTilesEnabled--SetValue_--_1_--dtor$4.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239140 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartShowRecentlyAddedAppsGroup::SetValue_::_1_::dtor$4 @ 0x1802393CC (_SystemSettings--Start--StartShowRecentlyAddedAppsGroup--SetValue_--_1_--dtor$4.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1802393E0 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartSize::SetValue_::_1_::dtor$4 @ 0x180239668 (_SystemSettings--Start--StartSize--SetValue_--_1_--dtor$4.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Start::StartStoreMFUApps::SetValue_::_1_::dtor$4 @ 0x180239937 (_SystemSettings--Start--StartStoreMFUApps--SetValue_--_1_--dtor$4.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x1802DF820 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayer.c)
 *     _CreativeFramework::TileHelper::InitializeTileDataLayer_::_1_::dtor$2 @ 0x1802DFAE7 (_CreativeFramework--TileHelper--InitializeTileDataLayer_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801A6F5C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)this + 136);
  CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)this + 104);
  CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)this + 56);
  CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll((char *)this + 24);
  CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>::~CStringHashTable<Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare>((__int64)this);
}
