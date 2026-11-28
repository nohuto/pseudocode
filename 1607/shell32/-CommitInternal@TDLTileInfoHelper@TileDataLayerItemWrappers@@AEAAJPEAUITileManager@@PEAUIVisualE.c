/*
 * XREFs of ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180038EF8
 * Callers:
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1801814EC (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1800390A8 (-ClearRetryPropertyTables@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18007E8F0 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x180124E0C (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::CommitInternal(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3,
        char a4)
{
  int v6; // eax
  int v7; // ebx
  struct ITileManager *v9; // [rsp+28h] [rbp-E0h] BYREF
  struct ITileManager *v10[2]; // [rsp+30h] [rbp-D8h]
  TileDataLayerItemWrappers::TDLTileInfoHelper *v11; // [rsp+40h] [rbp-C8h]
  __int128 v12; // [rsp+48h] [rbp-C0h]
  _QWORD v13[13]; // [rsp+58h] [rbp-B0h] BYREF
  void **v14; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v15; // [rsp+C8h] [rbp-40h]
  void ***v16; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  struct IVisualElementEnumerator *v18; // [rsp+148h] [rbp+40h] BYREF
  char v19; // [rsp+150h] [rbp+48h] BYREF

  v19 = a4;
  v18 = a3;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
  v6 = EnsureTDLObjects(a2, 0LL, &v9, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x377,
      (unsigned int)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v6,
      (int)v9);
  }
  else
  {
    *((_QWORD *)&v12 + 1) = this;
    v10[0] = (struct ITileManager *)&v19;
    v11 = this;
    v10[1] = (struct ITileManager *)&v9;
    *(_QWORD *)&v12 = &v18;
    v14 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v16 = &v14;
    v15 = v12;
    v13[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_e1b339e4d47a023791f0fa855a6997d9_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v13[12] = v13;
    v13[3] = this;
    *(_OWORD *)&v13[1] = *(_OWORD *)v10;
    v7 = CommitTDLItemWithRetry(v13, &v14);
    if ( v7 >= 0 )
      TileDataLayerItemWrappers::TDLTileInfoHelper::ClearRetryPropertyTables(this);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
