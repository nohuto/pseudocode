/*
 * XREFs of ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x180180D1C
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805749A0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180574AC0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x180036C78 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x180037BA0 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FILETIME@@@Z @ 0x180181D04 (--$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FI.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_acb9531b0fbb463677cd534835bb866b_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_acb9531b0fbb463677cd534835bb866b_@@@Z @ 0x18056EC2C (--$EnumerateAllAppsListTiles@V_lambda_acb9531b0fbb463677cd534835bb866b_@@@OneCoreDataHelpers@@YA.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        char a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  TileDataLayerAppResolverReconciler *v9; // rcx
  int DateInstalled; // eax
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[80]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  FILETIME FileTime2; // [rsp+88h] [rbp-78h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v22[176]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v3 = *((_QWORD *)this + 20);
  v18 = 0LL;
  *(_OWORD *)v16 = *(_OWORD *)&VIEW_STARTMENURECENT;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v7 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v16, &v18);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x499,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_9;
  }
  FileTime1 = 0LL;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
    &v18);
  TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<_FILETIME>(
    v22,
    L"AppResolver_NewestInView",
    &FileTime1);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v17,
    a2);
  FileTime2 = 0LL;
  DateInstalled = TileDataLayerAppResolverReconciler::GetDateInstalled(v9, a2, &FileTime2);
  v8 = DateInstalled;
  if ( DateInstalled < 0 )
  {
    v13 = 1186LL;
    goto LABEL_20;
  }
  if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
  {
    if ( a3 )
    {
      DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(
                        (__int64)v22,
                        v11,
                        *(_QWORD *)&FileTime2);
      v8 = DateInstalled;
      if ( DateInstalled < 0 )
      {
        v13 = 1192LL;
      }
      else
      {
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                          *((struct ITileManager **)this + 21),
                          *((struct IVisualElementEnumerator **)this + 20));
        v8 = DateInstalled;
        if ( DateInstalled >= 0 )
          goto LABEL_7;
        v13 = 1193LL;
      }
    }
    else
    {
      v14 = *((_QWORD *)this + 20);
      *(_QWORD *)v16 = this;
      v21 = 0LL;
      *(_QWORD *)&v16[2] = &v21;
      DateInstalled = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_acb9531b0fbb463677cd534835bb866b_>(v14, v16);
      v8 = DateInstalled;
      if ( DateInstalled >= 0 )
      {
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty((__int64)v22, v15, v21);
        v8 = DateInstalled;
        if ( DateInstalled >= 0 )
        {
          DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                            *((struct ITileManager **)this + 21),
                            *((struct IVisualElementEnumerator **)this + 20));
          v8 = DateInstalled;
          if ( DateInstalled >= 0 )
            goto LABEL_7;
          v13 = 1214LL;
        }
        else
        {
          v13 = 1213LL;
        }
      }
      else
      {
        v13 = 1211LL;
      }
    }
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DateInstalled);
    goto LABEL_8;
  }
LABEL_7:
  v8 = 0;
LABEL_8:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v17);
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v22);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return v8;
}
