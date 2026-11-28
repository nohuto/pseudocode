/*
 * XREFs of ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC8E8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@Z @ 0x1805A7250 (--$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     sub_1805AAB3C @ 0x1805AAB3C (sub_1805AAB3C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1800E3C98 (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x1800E5EB4 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180122A00 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllStartTiles@V_lambda_f741058199383020d67abddace1b53b3_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_f741058199383020d67abddace1b53b3_@@@Z @ 0x1805A6B84 (--$EnumerateAllStartTiles@V_lambda_f741058199383020d67abddace1b53b3_@@@OneCoreDataHelpers@@YAJPE.c)
 *     ??$TAR_DesktopTileMovedToGraveyard@PEBGAEAU_FILETIME@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@@Z @ 0x1805A9A2C (--$TAR_DesktopTileMovedToGraveyard@PEBGAEAU_FILETIME@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FI.c)
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1805AE180 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::MoveTileToGraveyard(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int started; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  int AppUserModelId; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  const WCHAR *v17; // rcx
  __int64 v19; // rdi
  int v20; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v22; // [rsp+30h] [rbp-D0h]
  _OWORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-78h] BYREF
  BOOL v30[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v31[80]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v33[176]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v31,
    a2);
  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v30);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    v6 = *((_QWORD *)this + 15);
    SecuritySet[0] = -916407454;
    SecuritySet[1] = 1304576632;
    SecuritySet[2] = -14384497;
    SecuritySet[3] = -792476561;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
    if ( (*(int (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, SecuritySet, &v24) >= 0 )
    {
      if ( v24 )
      {
        v7 = *((_QWORD *)this + 15);
        *(_QWORD *)&v22 = v31;
        v23[0] = *(_OWORD *)v30;
        *((_QWORD *)&v22 + 1) = this;
        v23[1] = v22;
        started = OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_f741058199383020d67abddace1b53b3_>(
                    v7,
                    (__int64)v23);
        if ( started < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1000LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)started);
      }
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
           (__int64)v31,
           2u,
           *(_QWORD *)&SystemTimeAsFileTime);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1005LL;
LABEL_11:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
LABEL_29:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
      goto LABEL_30;
    }
    v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v31,
           *((struct ITileManager **)this + 16),
           *((struct IVisualElementEnumerator **)this + 15));
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1006LL;
      goto LABEL_11;
    }
    v25 = 0LL;
    v11 = *((_QWORD *)this + 15);
    SecuritySet[0] = 1812465331;
    SecuritySet[1] = 1298267180;
    SecuritySet[2] = -356975444;
    SecuritySet[3] = 121144994;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
    v12 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, SecuritySet, &v25);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3F1,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
LABEL_28:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
      goto LABEL_29;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
      &v25);
    pszPath = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v27 = -1LL;
    v28 = -1LL;
    AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                       (TileDataLayerItemWrappers::TDLTileInfoHelper *)v31,
                       (unsigned __int16 **)&pszPath);
    if ( AppUserModelId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1013LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)AppUserModelId);
    if ( (*(int (__fastcall **)(_QWORD, LPCWSTR, _BYTE *))(**((_QWORD **)this + 12) + 48LL))(
           *((_QWORD *)this + 12),
           pszPath,
           v32) >= 0 )
      goto LABEL_22;
    v14 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33, a2);
    if ( v14 >= 0 )
    {
      v14 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
              *((struct ITileManager **)this + 16),
              *((struct IVisualElementEnumerator **)this + 15));
      if ( v14 >= 0 )
      {
        v19 = *((_QWORD *)this + 12);
        *(_OWORD *)SecuritySet = *(_OWORD *)v30;
        v20 = (*(__int64 (__fastcall **)(__int64, LPCWSTR, BOOL *))(*(_QWORD *)v19 + 32LL))(v19, pszPath, SecuritySet);
        v5 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x404,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v20);
LABEL_27:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33);
          goto LABEL_28;
        }
LABEL_22:
        v16 = TileDataLayerAppResolverReconciler::RemoveTileFromKnownViews(this, (const struct _GUID *)v30, pszPath);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1033LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v16);
        TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(this, a2, 0);
        v17 = &pvParam;
        if ( pszPath )
          v17 = pszPath;
        *(_QWORD *)SecuritySet = CensorAppID(v17);
        AppResolverTelemetry::TAR_DesktopTileMovedToGraveyard<unsigned short const *,_FILETIME &>(
          (LPCWSTR *)SecuritySet,
          (__int64 *)&SystemTimeAsFileTime);
        v5 = 0;
        goto LABEL_27;
      }
      v15 = 1026LL;
    }
    else
    {
      v15 = 1021LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v15,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3D0,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v4);
LABEL_30:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v31);
  return v5;
}
