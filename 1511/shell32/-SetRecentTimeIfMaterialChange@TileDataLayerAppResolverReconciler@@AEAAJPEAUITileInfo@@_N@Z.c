/*
 * XREFs of ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1800E3C98
 * Callers:
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1800035B0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC8E8 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805ACCF0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AE368 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x1800E3E24 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FILETIME@@@Z @ 0x1801224F0 (--$_GetSimpleProperty@U_FILETIME@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_FI.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETIME@@@Z @ 0x18012295C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewFileTimeProperty@2@U_FILETI.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@Z @ 0x1805A689C (--$EnumerateAllAppsListTiles@V_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_@@@OneCoreDataHelpers@@YA.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        char a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  TileDataLayerAppResolverReconciler *v9; // rcx
  int DateInstalled; // eax
  __int64 v11; // rdx
  bool v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  bool v17; // r9
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v19[80]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v20[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[176]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *((_QWORD *)this + 15);
  v21 = 0LL;
  v20[0] = -1417909467;
  v20[1] = 1277071413;
  v20[2] = -723784288;
  v20[3] = -1211418926;
  *(_OWORD *)SecuritySet = *(_OWORD *)v20;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  v7 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, SecuritySet, &v21);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x444,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7,
      SecuritySet[0]);
    goto LABEL_6;
  }
  FileTime1 = 0LL;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v24);
  TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<_FILETIME>(
    v24,
    L"AppResolver_NewestInView",
    &FileTime1);
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v19,
    a2);
  FileTime2 = 0LL;
  DateInstalled = TileDataLayerAppResolverReconciler::GetDateInstalled(v9, a2, &FileTime2);
  v8 = DateInstalled;
  if ( DateInstalled < 0 )
  {
    v14 = 1101LL;
    goto LABEL_20;
  }
  if ( CompareFileTime(&FileTime1, &FileTime2) <= 0 )
  {
    if ( a3 )
    {
      DateInstalled = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty)(
                        v24,
                        v11,
                        FileTime2);
      v8 = DateInstalled;
      if ( DateInstalled < 0 )
      {
        v14 = 1107LL;
      }
      else
      {
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
                          *((struct ITileManager **)this + 16),
                          *((struct IVisualElementEnumerator **)this + 15),
                          v13);
        v8 = DateInstalled;
        if ( DateInstalled >= 0 )
          goto LABEL_4;
        v14 = 1108LL;
      }
    }
    else
    {
      v15 = *((_QWORD *)this + 15);
      *(_QWORD *)SecuritySet = this;
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)&SecuritySet[2] = v20;
      DateInstalled = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_ae9bf2a53b1a011b2e0b6c42c14d325a_>(
                        v15,
                        SecuritySet);
      v8 = DateInstalled;
      if ( DateInstalled >= 0 )
      {
        DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v24, v16, *(_QWORD *)v20);
        v8 = DateInstalled;
        if ( DateInstalled >= 0 )
        {
          DateInstalled = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
                            *((struct ITileManager **)this + 16),
                            *((struct IVisualElementEnumerator **)this + 15),
                            v17);
          v8 = DateInstalled;
          if ( DateInstalled >= 0 )
            goto LABEL_4;
          v14 = 1129LL;
        }
        else
        {
          v14 = 1128LL;
        }
      }
      else
      {
        v14 = 1126LL;
      }
    }
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DateInstalled,
      SecuritySet[0]);
    goto LABEL_5;
  }
LABEL_4:
  v8 = 0;
LABEL_5:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v19);
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v24);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  return v8;
}
