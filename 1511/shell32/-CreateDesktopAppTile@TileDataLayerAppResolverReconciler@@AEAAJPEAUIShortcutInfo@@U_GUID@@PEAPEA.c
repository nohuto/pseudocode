/*
 * XREFs of ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155DB4
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805AD6C8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x1800E5EB4 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x180156A1C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        struct IShortcutInfo *a2,
        struct _GUID *a3,
        struct ITileInfo **a4,
        struct IAppResolverDataLayerManager *a5)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rsi
  TileDataLayerAppResolverReconciler *v11; // rcx
  int v12; // eax
  struct ITileInfo *v13; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  struct ITileInfo *v18; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  GUID pguid; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[80]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a4 = 0LL;
  v18 = 0LL;
  v8 = CoCreateGuid(&pguid);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 1466LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_11;
  }
  v8 = SHStringFromGUIDW(&pguid, v22, 39LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 1468LL;
    goto LABEL_15;
  }
  v10 = *((_QWORD *)this + 16);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, struct _GUID *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v10 + 24LL))(
         v10,
         *((_QWORD *)this + 17),
         v22,
         15LL,
         a3,
         1,
         0,
         &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 1473LL;
    goto LABEL_15;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
    v18);
  v12 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
          v11,
          (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
          a2,
          a5);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 1475LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_10;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
          (__int64)v21,
          0,
          *(_QWORD *)&SystemTimeAsFileTime);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 1480LL;
    goto LABEL_21;
  }
  (*(void (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a2 + 144LL))(a2);
  v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v21, 4LL);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 1484LL;
    goto LABEL_21;
  }
  v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v21, 2LL);
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 1485LL;
    goto LABEL_21;
  }
  v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
          *((struct ITileManager **)this + 16),
          *((struct IVisualElementEnumerator **)this + 15));
  v9 = v12;
  if ( v12 < 0 )
  {
    v16 = 1486LL;
    goto LABEL_21;
  }
  v13 = v18;
  v18 = 0LL;
  v9 = 0;
  *a4 = v13;
LABEL_10:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
LABEL_11:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  return v9;
}
