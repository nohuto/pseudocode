/*
 * XREFs of sub_1805AB31C @ 0x1805AB31C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_8ca220084e6a114f9fc0b12b06922f1e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_8ca220084e6a114f9fc0b12b06922f1e_@@@Z @ 0x1805A7B44 (--$EnumerateAllTiles@V_lambda_8ca220084e6a114f9fc0b12b06922f1e_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18059005C (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall sub_1805AB31C(_QWORD **a1, struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  unsigned __int16 *v9; // rsi
  const WCHAR *v10; // rax
  TileDataLayerAppResolverReconciler *v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-89h] BYREF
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
    v6 = 701LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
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
    v6 = 703LL;
    goto LABEL_5;
  }
  LOBYTE(SecuritySet[0]) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v25, 1u, SecuritySet);
  if ( !LOBYTE(SecuritySet[0]) )
  {
    v7 = a1[3];
    v20 = v24;
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, struct _GUID *))(*(_QWORD *)v7[13] + 32LL))(v7[13], v21, &v20);
LABEL_25:
    v5 = 0;
    goto LABEL_26;
  }
  *(_QWORD *)&v20.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _GUID *))(*(_QWORD *)**a1 + 32LL))(**a1, 2LL, &v20);
  v5 = v8;
  if ( v8 >= 0 )
  {
    v19[0] = 0LL;
    do
    {
      v12 = *(_QWORD *)&v20.Data1;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
      if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v12 + 24LL))(v12, v19) < 0 )
      {
        v13 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)a1[1],
                &v24);
        v5 = v13;
        if ( v13 < 0 )
        {
          v14 = 728LL;
LABEL_15:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v14,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
          goto LABEL_16;
        }
        TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)a1[2],
          &v24);
        goto LABEL_24;
      }
      v9 = v21;
      v10 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v19[0] + 32LL))(v19[0]);
    }
    while ( !IsSameAppID(v10, v9) );
    v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
            v11,
            (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
            v19[0],
            0LL);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 718LL;
      goto LABEL_15;
    }
    v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v25,
            (struct ITileManager *)a1[3][16],
            (struct IVisualElementEnumerator *)a1[3][15]);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 719LL;
      goto LABEL_15;
    }
    v15 = a1[3];
    v18 = v24;
    v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct _GUID *))(*(_QWORD *)v15[13] + 32LL))(
            v15[13],
            v21,
            &v18);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 721LL;
      goto LABEL_15;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2C7,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v8);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v25);
  return v5;
}
