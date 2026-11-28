/*
 * XREFs of ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AE368
 * Callers:
 *     sub_1805AA774 @ 0x1805AA774 (sub_1805AA774.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1800E3C98 (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1800E5770 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x1800E5EB4 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180122A00 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x180155480 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x18058EC9C (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x18058FB5C (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805ADE80 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ResurrectTile(
        struct ITileManager **this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  TileDataLayerAppResolverReconciler *v6; // rcx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  struct ITileManager *v10; // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  struct ITileManager *v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[176]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
    a2);
  v7 = TileDataLayerAppResolverReconciler::PopulateTileFromShortcut(
         v6,
         (struct TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
         a3,
         0LL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
           (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
           this[16],
           this[15]);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 1282LL;
      goto LABEL_5;
    }
    v29 = 0LL;
    v10 = this[15];
    *(_QWORD *)&v28 = 0x42DC1540AF152279LL;
    *((_QWORD *)&v28 + 1) = 0x71B4349EA679BA0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v29);
    v11 = (*(__int64 (__fastcall **)(struct ITileManager *, __int128 *, __int64 *))(*(_QWORD *)v10 + 64LL))(
            v10,
            &v28,
            &v29);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x505,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v11);
LABEL_39:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v29);
      goto LABEL_40;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v34,
      &v29);
    v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile((TileDataLayerItemWrappers::TDLViewInfoHelper *)v34, a2);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1291LL;
LABEL_20:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12);
LABEL_38:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v34);
      goto LABEL_39;
    }
    v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v34,
            this[16],
            this[15]);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1292LL;
      goto LABEL_20;
    }
    v12 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews((TileDataLayerAppResolverReconciler *)this, a2, a3);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1294LL;
      goto LABEL_20;
    }
    v12 = TileDataLayerAppResolverReconciler::RemoveFromGraveyardView((TileDataLayerAppResolverReconciler *)this, a2);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1295LL;
      goto LABEL_20;
    }
    v12 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v31);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1298LL;
      goto LABEL_20;
    }
    v14 = *(_QWORD *)a3;
    v15 = this[11];
    v28 = *(_OWORD *)v31;
    v16 = *(_QWORD *)v15;
    v17 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(v14 + 32))(a3);
    v12 = (*(__int64 (__fastcall **)(struct ITileManager *, __int64, __int128 *))(v16 + 32))(v15, v17, &v28);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 1299LL;
      goto LABEL_20;
    }
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                (__int64)v32,
                (__int64)L"AppResolver_ParentViewForResurrection",
                v33) >= 0 )
    {
      *(_QWORD *)&v28 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
      v19 = CreateViewPinUnpinControllerWithStockFactory(v18, &v28);
      v8 = v19;
      if ( v19 < 0 )
      {
        v20 = (unsigned int)v19;
        v21 = 1306LL;
LABEL_31:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)v20);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
        goto LABEL_38;
      }
      *(_OWORD *)SecuritySet = *(_OWORD *)v31;
      v22 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(*(_QWORD *)v28 + 32LL))(v28, SecuritySet);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1307LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v22);
      v23 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
              L"AppResolver_ParentViewForResurrection");
      v8 = v23;
      if ( v23 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x13C,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v23);
      if ( v8 < 0 )
      {
        v20 = (unsigned int)v8;
        v21 = 1308LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
    }
    TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange((TileDataLayerAppResolverReconciler *)this, a2, 1);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v24 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
            (__int64)v32,
            3u,
            *(_QWORD *)&SystemTimeAsFileTime);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1318LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v24);
    v25 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v32,
            this[16],
            this[15]);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1319LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v25);
    v8 = 0;
    goto LABEL_38;
  }
  v9 = 1281LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v7);
LABEL_40:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v32);
  return (unsigned int)v8;
}
