/*
 * XREFs of ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x180273598
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017B0F0 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18020520C (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180268284 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x180269358 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18026FC80 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x180273EC8 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x180272E38 (--$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TD.c)
 */

__int64 __fastcall TileDataLayerProvider_CreateInstance(__int64 a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v7[0] = 0;
  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
         &v9,
         v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = v9;
    v9 = 0LL;
    v4 = 0;
    *a2 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      322LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v4;
}
