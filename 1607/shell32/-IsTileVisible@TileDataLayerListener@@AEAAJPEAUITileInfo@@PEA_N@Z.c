/*
 * XREFs of ?IsTileVisible@TileDataLayerListener@@AEAAJPEAUITileInfo@@PEA_N@Z @ 0x180027BC8
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::IsTileVisible(TileDataLayerListener *this, struct ITileInfo *a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0;
  v5 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v5,
      v11);
    return v6;
  }
  v12 = 0LL;
  v7 = *((_QWORD *)this + 8);
  *(_QWORD *)&v11 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v11 + 1) = 0xCC1D45FD7315499FuLL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v11, &v12);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = 309LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v8,
      v11);
    goto LABEL_5;
  }
  v11 = v14;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v12 + 120LL))(v12, &v11, &v13);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = 311LL;
    goto LABEL_10;
  }
  v6 = 0;
  *a3 = v13 != 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v6;
}
