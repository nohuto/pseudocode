/*
 * XREFs of _lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator() @ 0x1805722C4
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2451d40bfeeb294434726b98cbb7ed6c_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_2451d40bfeeb294434726b98cbb7ed6c_@@@Z @ 0x18056F12C (--$EnumerateAllTiles@V_lambda_2451d40bfeeb294434726b98cbb7ed6c_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsSameAppID @ 0x180125A04 (IsSameAppID.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_2451d40bfeeb294434726b98cbb7ed6c_::operator()(_QWORD **a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  unsigned __int16 *v10; // rbx
  const WCHAR *v11; // rax
  TileDataLayerAppResolverReconciler *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  int v17[4]; // [rsp+20h] [rbp-89h] BYREF
  struct _GUID v18; // [rsp+30h] [rbp-79h] BYREF
  struct IShortcutInfo *v19[2]; // [rsp+40h] [rbp-69h] BYREF
  struct _GUID v20; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp-49h] BYREF
  __int64 v22; // [rsp+68h] [rbp-41h]
  __int64 v23; // [rsp+70h] [rbp-39h]
  struct _GUID v24; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v25[80]; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
    a2);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
                     &v21);
  v5 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v6 = 739LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    goto LABEL_26;
  }
  AppUserModelId = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)a2 + 32LL))(a2, &v24);
  v5 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v6 = 741LL;
    goto LABEL_5;
  }
  LOBYTE(v17[0]) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v25, 1u, v17);
  if ( !LOBYTE(v17[0]) )
  {
    v7 = a1[3];
    v20 = v24;
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, struct _GUID *))(*(_QWORD *)v7[14] + 32LL))(v7[14], v21, &v20);
LABEL_25:
    v5 = 0;
    goto LABEL_26;
  }
  *(_QWORD *)&v20.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _GUID *))(*(_QWORD *)**a1 + 32LL))(**a1, 2LL, &v20);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v19[0] = 0LL;
    do
    {
      v9 = *(_QWORD *)&v20.Data1;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
      if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v9 + 24LL))(v9, v19) < 0 )
      {
        v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)a1[1],
                &v24);
        v5 = v13;
        if ( v13 < 0 )
        {
          v14 = 766LL;
          goto LABEL_21;
        }
        TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)a1[2],
          &v24);
        goto LABEL_24;
      }
      v10 = v21;
      v11 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v19[0] + 32LL))(v19[0]);
    }
    while ( !IsSameAppID(v11, v10) );
    v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
            v12,
            (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
            v19[0],
            0LL);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 756LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
      goto LABEL_22;
    }
    v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
            (struct ITileManager *)a1[3][21],
            (struct IVisualElementEnumerator *)a1[3][20]);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 757LL;
      goto LABEL_21;
    }
    v15 = a1[3];
    v18 = v24;
    v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct _GUID *))(*(_QWORD *)v15[14] + 32LL))(
            v15[14],
            v21,
            &v18);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 759LL;
      goto LABEL_21;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2ED,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
  return v5;
}
