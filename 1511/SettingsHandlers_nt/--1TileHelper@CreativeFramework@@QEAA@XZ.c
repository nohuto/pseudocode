/*
 * XREFs of ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180201B44
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180202580 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 *     ??1SuggestedItemTempTileHelper@CreativeFramework@@QEAA@XZ @ 0x180273ACC (--1SuggestedItemTempTileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x180273BF0 (-DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ.c)
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274258 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274320 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CreativeFramework::TileHelper::~TileHelper(CreativeFramework::TileHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
