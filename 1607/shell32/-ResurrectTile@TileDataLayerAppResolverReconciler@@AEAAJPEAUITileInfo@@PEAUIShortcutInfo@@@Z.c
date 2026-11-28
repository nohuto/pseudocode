/*
 * XREFs of ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC
 * Callers:
 *     _lambda_dc75148580b2fdbc5ab5800e697219b2_::operator() @ 0x180573598 (_lambda_dc75148580b2fdbc5ab5800e697219b2_--operator().c)
 * Callees:
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180039274 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180039430 (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x180180D1C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x1805640F4 (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 *     ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805647CC (-ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 *     ??$TileWasOnStart@AEAU_GUID@@@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXAEAU_GUID@@@Z @ 0x180571ABC (--$TileWasOnStart@AEAU_GUID@@@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXAEAU_GUID@@@.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180571D90 (--0-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??1Resurrection_ResurrectTile@AppResolverTelemetry@@QEAA@XZ @ 0x180571F28 (--1Resurrection_ResurrectTile@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180575154 (-PrepareTileForResurrection@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcu.c)
 *     ?StartActivity@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXXZ @ 0x180576814 (-StartActivity@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180576DD4 (-Stop@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ResurrectTile(
        struct ITileManager **this,
        struct ITileInfo *a2,
        struct IShortcutInfo *a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  struct ITileManager *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v17[4]; // [rsp+20h] [rbp-E0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[80]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"Resurrection_ResurrectTile");
  v22[0] = &AppResolverTelemetry::Resurrection_ResurrectTile::`vftable';
  AppResolverTelemetry::Resurrection_ResurrectTile::StartActivity((AppResolverTelemetry::Resurrection_ResurrectTile *)v22);
  v6 = TileDataLayerAppResolverReconciler::PrepareTileForResurrection(this, a2, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
      a2);
    v8 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a2 + 32LL))(a2, v20);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                  (__int64)v21,
                  (__int64)L"AppResolver_ParentViewForResurrection",
                  &v19) < 0 )
        goto LABEL_14;
      AppResolverTelemetry::Resurrection_ResurrectTile::TileWasOnStart<_GUID &>((__int64)v22, &v19);
      v11 = this[31];
      *(_OWORD *)v17 = *(_OWORD *)v20;
      v12 = (*(__int64 (__fastcall **)(struct ITileManager *, int *))(*(_QWORD *)v11 + 32LL))(v11, v17);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x565,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v12);
      v13 = TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
              L"AppResolver_ParentViewForResurrection");
      v7 = v13;
      if ( v13 >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x122,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v13);
      if ( v7 >= 0 )
      {
LABEL_14:
        TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
          (TileDataLayerAppResolverReconciler *)this,
          a2,
          1);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
                (__int64)v21,
                3u,
                *(_QWORD *)&SystemTimeAsFileTime);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x570,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v14);
        v15 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                this[21],
                this[20]);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x571,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v15);
        wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
        v7 = 0;
        goto LABEL_19;
      }
      v9 = (unsigned int)v7;
      v10 = 1382LL;
    }
    else
    {
      v9 = (unsigned int)v8;
      v10 = 1374LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v9);
LABEL_19:
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x55A,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v6);
LABEL_20:
  AppResolverTelemetry::Resurrection_ResurrectTile::~Resurrection_ResurrectTile((AppResolverTelemetry::Resurrection_ResurrectTile *)v22);
  return (unsigned int)v7;
}
