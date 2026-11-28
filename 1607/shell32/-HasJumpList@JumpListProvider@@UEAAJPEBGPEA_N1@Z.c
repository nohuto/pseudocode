/*
 * XREFs of ?HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z @ 0x1800359F0
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x180037464 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JumpListProvider::HasJumpList(
        JumpListProvider *this,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4)
{
  bool v7; // di
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  HRESULT v11; // eax
  int v12; // eax
  bool v13; // al
  __int64 v15; // rdx
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-40h]
  int ppva; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+34h] [rbp-2Ch] BYREF
  int v21; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+3Ch] [rbp-24h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v24; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a3 = 0;
  *a4 = 0;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  v7 = 1;
  v8 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e014d578_d95e_4757_bffb_3bda010fe68a, &v24);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 249LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_14;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v24 + 24LL))(
         v24,
         a2,
         0LL,
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 250LL;
    goto LABEL_21;
  }
  v19 = 0;
  v21 = 0;
  v10 = (*(__int64 (__fastcall **)(LPVOID, int *, int *))(*(_QWORD *)v24 + 144LL))(v24, &v19, &v21);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFE,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v10,
      ppv);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  v11 = CoCreateInstance(&CLSID_DestinationList, 0LL, 1u, &GUID_507101cd_f6ad_46c8_8e20_eeb9e6bac47f, &v23);
  v9 = v11;
  if ( v11 < 0 )
  {
    v16 = 257LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)v23 + 32LL))(v23, a2);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v20 = 0;
      v22 = 0;
      v12 = (*(__int64 (__fastcall **)(LPVOID, int *, int *))(*(_QWORD *)v23 + 96LL))(v23, &v20, &v22);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x106,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
          (const char *)(unsigned int)v12,
          ppva);
      if ( v19 || (v13 = 0, v20) )
        v13 = 1;
      *a3 = v13;
      if ( !v22 && !v21 )
        v7 = 0;
      *a4 = v7;
      v9 = 0;
      goto LABEL_13;
    }
    v16 = 258LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
    (const char *)(unsigned int)v11,
    ppva);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  return v9;
}
