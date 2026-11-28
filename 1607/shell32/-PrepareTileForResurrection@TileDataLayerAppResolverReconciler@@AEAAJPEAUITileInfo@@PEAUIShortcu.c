/*
 * XREFs of ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154
 * Callers:
 *     _lambda_7490dc496a9e65d1009060f6f7690ceb_::operator() @ 0x180572EE0 (_lambda_7490dc496a9e65d1009060f6f7690ceb_--operator().c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x1800366E4 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180575D00 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PrepareTileForResurrection(
        struct ITileManager **this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  TileDataLayerAppResolverReconciler *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct ITileManager *v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  struct ITileManager *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rax
  int v19[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[80]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[176]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
    a2);
  v7 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
         v6,
         (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
         a3,
         0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v22,
           this[21],
           this[20]);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1628LL;
      goto LABEL_5;
    }
    v20[0] = 0LL;
    v10 = this[20];
    *(_OWORD *)v19 = *(_OWORD *)&VIEW_DESKTOPAPPS;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v20);
    v11 = (*(__int64 (__fastcall **)(struct ITileManager *, int *, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v19, v20);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65F,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v11);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v20);
      goto LABEL_24;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
      v20);
    v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23, a2);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v23,
              this[21],
              this[20]);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v12 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews(
                (TileDataLayerAppResolverReconciler *)this,
                a2,
                a3);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v12 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView(
                  (TileDataLayerAppResolverReconciler *)this,
                  a2);
          v8 = v12;
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a2 + 32LL))(a2, v21);
            v8 = v12;
            if ( v12 >= 0 )
            {
              v14 = *(_QWORD *)a3;
              v15 = this[12];
              *(_OWORD *)v19 = *(_OWORD *)v21;
              v16 = *(_QWORD *)v15;
              v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v14 + 32))(a3);
              v12 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64, int *))(v16 + 32))(v15, v17, v19);
              v8 = v12;
              if ( v12 >= 0 )
              {
                v8 = 0;
                goto LABEL_22;
              }
              v13 = 1640LL;
            }
            else
            {
              v13 = 1639LL;
            }
          }
          else
          {
            v13 = 1636LL;
          }
        }
        else
        {
          v13 = 1635LL;
        }
      }
      else
      {
        v13 = 1634LL;
      }
    }
    else
    {
      v13 = 1633LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v12);
LABEL_22:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v23);
    goto LABEL_23;
  }
  v9 = 1627LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v7);
LABEL_24:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v22);
  return v8;
}
