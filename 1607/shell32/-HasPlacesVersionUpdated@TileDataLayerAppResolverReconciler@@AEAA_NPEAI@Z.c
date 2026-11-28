/*
 * XREFs of ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z @ 0x180037E50
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180036C5C (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::HasPlacesVersionUpdated(
        TileDataLayerAppResolverReconciler *this,
        unsigned int *a2)
{
  __int64 v3; // rbx
  bool v4; // si
  int v5; // eax
  int v7[4]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v8; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v10[176]; // [rsp+40h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( a2 )
    *a2 = 2;
  v3 = *((_QWORD *)this + 20);
  v4 = 0;
  v8 = 0LL;
  *(_OWORD *)v7 = *(_OWORD *)&VIEW_STARTMENUPLACES;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v5 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v7, &v8);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x484,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
  }
  else
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v10,
      &v8);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v10, 2u, &v9) < 0 )
    {
      v4 = 1;
    }
    else
    {
      v4 = v9 < 2;
      if ( a2 )
        *a2 = v9;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v4;
}
