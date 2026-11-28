/*
 * XREFs of ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180180394
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180039274 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18003939C (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateDesktopAppTile(
        TileDataLayerAppResolverReconciler *this,
        struct IShortcutInfo *a2,
        struct _GUID *a3,
        struct ITileInfo **a4,
        struct IAppResolverDataLayerManager *a5)
{
  HRESULT v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  TileDataLayerAppResolverReconciler *v12; // rcx
  int v13; // eax
  char v14; // al
  struct ITileInfo *v15; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  struct ITileInfo *v19; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  GUID pguid; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[80]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a4 = 0LL;
  v19 = 0LL;
  v9 = CoCreateGuid(&pguid);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 1667LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_11;
  }
  v9 = SHStringFromGUIDW(&pguid, v23, 39LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 1669LL;
    goto LABEL_15;
  }
  v11 = *((_QWORD *)this + 21);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v19);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, struct _GUID *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v11 + 24LL))(
         v11,
         *((_QWORD *)this + 22),
         v23,
         15LL,
         a3,
         1,
         0,
         &v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    v17 = 1674LL;
    goto LABEL_15;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
    v19);
  v13 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
          v12,
          (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
          a2,
          a5);
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 1676LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_10;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
          (__int64)v22,
          0,
          *(_QWORD *)&SystemTimeAsFileTime);
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 1681LL;
    goto LABEL_21;
  }
  v14 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)a2 + 120LL))(a2);
  v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v22, 4u, v14);
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 1685LL;
    goto LABEL_21;
  }
  v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty((__int64)v22, 2u, 1);
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 1686LL;
    goto LABEL_21;
  }
  v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
          *((struct ITileManager **)this + 21),
          *((struct IVisualElementEnumerator **)this + 20));
  v10 = v13;
  if ( v13 < 0 )
  {
    v18 = 1687LL;
    goto LABEL_21;
  }
  v15 = v19;
  v19 = 0LL;
  v10 = 0;
  *a4 = v15;
LABEL_10:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v22);
LABEL_11:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v19);
  return v10;
}
