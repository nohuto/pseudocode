/*
 * XREFs of ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x18015663C
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1801568D4 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@Z @ 0x1805A72F8 (--$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelper_ea_1805A72F8.c)
 *     ??$TAR_NewDesktopTilePropertiesVersion@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z @ 0x1805A9D28 (--$TAR_NewDesktopTilePropertiesVersion@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z.c)
 *     ??$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z @ 0x1805A9DC8 (--$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemediateVersionChangeOrBadState(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  __int64 *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v17; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-99h] BYREF
  struct ITileViewInformation *v19; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v21[176]; // [rsp+40h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 15);
  v19 = 0LL;
  SecuritySet[0] = -1357569415;
  SecuritySet[1] = 1121719616;
  SecuritySet[2] = -362308704;
  SecuritySet[3] = 119227209;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, struct ITileViewInformation **))(*(_QWORD *)v2 + 64LL))(
         v2,
         SecuritySet,
         &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
      &v19);
    v7 = (_DWORD *)((char *)this + 80);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v21, 1u, (char *)this + 80) < 0 )
      *v7 = 0;
    v8 = (_DWORD *)((char *)this + 84);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v21, 0, (char *)this + 84) < 0 )
      *v8 = 0;
    if ( *v7 < 4u || (int)TileDataLayerAppResolverReconciler::PerformConsistencyCheck(this, v19) < 0 )
    {
      AppResolverTelemetry::TAR_NewVersionOrFailedConsistency<unsigned int &,unsigned int const &>((char *)this + 80);
      v17 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_5614245f0d164e0dc660dffeaddf536e_>(v19, this);
      v6 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x175,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_18;
      }
    }
    else if ( !*v8 )
    {
      AppResolverTelemetry::TAR_NewDesktopTilePropertiesVersion<unsigned int &,unsigned int const &>((char *)this + 84);
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      v9 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, BOOL *))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             SecuritySet);
      if ( v9 >= 0 )
      {
        v20 = 0LL;
        v10 = *(_QWORD *)SecuritySet;
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v20);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v20) >= 0 )
        {
          v11 = (__int64 *)((char *)this + 24);
          do
          {
            v12 = v20;
            v13 = *v11;
            v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
            (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v13 + 32))(v11, v14, v12, 0LL);
            v15 = *(_QWORD *)SecuritySet;
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v20);
          }
          while ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v20) >= 0 );
        }
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v20);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17F,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v9,
          SecuritySet[0]);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    v6 = 0;
LABEL_18:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v21);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x15B,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v5);
LABEL_19:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  return v6;
}
