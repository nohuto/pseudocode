/*
 * XREFs of ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x1801808BC
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_10c576fe4d4ce1c094108db42c1140c9_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_10c576fe4d4ce1c094108db42c1140c9_@@@Z @ 0x18017FC28 (--$EnumerateTilesInView@V_lambda_10c576fe4d4ce1c094108db42c1140c9_@@@TileDataLayerAppResolverRec.c)
 *     ??$EnumerateViews@V_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@Z @ 0x180182158 (--$EnumerateViews@V_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveUninstalledTiles(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2)
{
  int v3; // eax
  __int64 v4; // rbx
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v9[4]; // [rsp+20h] [rbp-91h] BYREF
  struct IAppResolverDataLayer *v10; // [rsp+30h] [rbp-81h]
  __int64 v11[2]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v12[176]; // [rsp+48h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)&v9[2] = this;
  v10 = a2;
  v3 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_10c576fe4d4ce1c094108db42c1140c9_>(
         (__int64)this,
         (__int64)a2,
         &v9[2]);
  v11[0] = 0LL;
  v4 = *((_QWORD *)this + 20);
  v5 = v3;
  v9[2] = -196400549;
  v9[3] = 1117905773;
  v10 = (struct IAppResolverDataLayer *)0xCC1D45FD7315499FLL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
  v6 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v9[2], v11);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x504,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v12,
      v11);
    v10 = (struct IAppResolverDataLayer *)v12;
    *(_QWORD *)&v9[2] = this;
    v7 = OneCoreDataHelpers::EnumerateViews<_lambda_7f957c3c998e5e2e63c0c40bd704a24d_>(v11[0], &v9[2]);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x546,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v7);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v12);
  }
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x548,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
  return (unsigned int)v5;
}
