/*
 * XREFs of ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB584
 * Callers:
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238E00 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239140 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1802393E0 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x1802DF820 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1802DB544 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x1802DB7DC (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1802DB9F0 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3)
{
  int v5; // eax
  int v6; // ebx
  struct ITileManager *v8; // [rsp+28h] [rbp-E0h] BYREF
  struct ITileManager *v9[2]; // [rsp+30h] [rbp-D8h]
  __int128 v10; // [rsp+40h] [rbp-C8h]
  _QWORD v11[13]; // [rsp+50h] [rbp-B8h] BYREF
  void **v12; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v13; // [rsp+C0h] [rbp-48h]
  void ***v14; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  struct IVisualElementEnumerator *v16; // [rsp+148h] [rbp+40h] BYREF

  v16 = a3;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = EnsureTDLObjects(a2, 0LL, &v8, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9[1] = this;
    *(_QWORD *)&v10 = &v8;
    *((_QWORD *)&v10 + 1) = this;
    v9[0] = (struct ITileManager *)&v16;
    v11[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_193f52e6a41be387c064e0caeb515c8e_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v11[12] = v11;
    *(_OWORD *)&v11[1] = *(_OWORD *)v9;
    v12 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_65552b76c8310ac67d2850be74712ad4_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v14 = &v12;
    v13 = v10;
    v6 = CommitTDLItemWithRetry(&v12, v11);
    if ( v6 >= 0 )
      TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x553,
      (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
