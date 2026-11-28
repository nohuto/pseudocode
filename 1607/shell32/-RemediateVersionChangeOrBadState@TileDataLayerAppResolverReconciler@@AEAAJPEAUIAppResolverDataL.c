/*
 * XREFs of ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180181318
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180036C5C (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_4b9cf818fdd72c1493278b791344dd85_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_4b9cf818fdd72c1493278b791344dd85_@@@Z @ 0x18056F5EC (--$EnumerateAllTiles@V_lambda_4b9cf818fdd72c1493278b791344dd85_@@@OneCoreDataHelper_ea_18056F5EC.c)
 *     ??$TAR_NewDesktopTilePropertiesVersion@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z @ 0x180571644 (--$TAR_NewDesktopTilePropertiesVersion@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z.c)
 *     ??$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z @ 0x1805716E4 (--$TAR_NewVersionOrFailedConsistency@AEAIAEBI@AppResolverTelemetry@@SAXAEAIAEBI@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemediateVersionChangeOrBadState(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  struct ITileViewInformation *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[176]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v2 = *((_QWORD *)this + 20);
  v16 = 0LL;
  v18 = *(_OWORD *)&VIEW_DESKTOPAPPS;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v2 + 64LL))(
         v2,
         &v18,
         &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x173,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_11;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v19,
    (__int64 *)&v16);
  v7 = (_DWORD *)((char *)this + 88);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v19, 1u, (char *)this + 88) < 0 )
    *v7 = 0;
  v8 = (_DWORD *)((char *)this + 92);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v19, 0, (char *)this + 92) < 0 )
    *v8 = 0;
  if ( *v7 < 4u || (int)TileDataLayerAppResolverReconciler::PerformConsistencyCheck(this, v16) < 0 )
  {
    AppResolverTelemetry::TAR_NewVersionOrFailedConsistency<unsigned int &,unsigned int const &>((char *)this + 88);
    *(_QWORD *)&v18 = this;
    v15 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_4b9cf818fdd72c1493278b791344dd85_>(v16, &v18);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_10;
    }
  }
  else if ( *v8 < 2u )
  {
    AppResolverTelemetry::TAR_NewDesktopTilePropertiesVersion<unsigned int &,unsigned int const &>((char *)this + 92);
    *(_QWORD *)&v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v10 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int128 *))(*(_QWORD *)a2 + 32LL))(
            a2,
            1LL,
            &v18);
    if ( v10 >= 0 )
    {
      v17 = 0LL;
      while ( 1 )
      {
        v11 = v18;
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v17) < 0 )
          break;
        v12 = v17;
        v13 = *((_QWORD *)this + 3);
        v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
        (*(void (__fastcall **)(char *, __int64, __int64, _QWORD))(v13 + 32))((char *)this + 24, v14, v12, 0LL);
      }
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x197,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  }
  v6 = 0;
LABEL_10:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v19);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v6;
}
