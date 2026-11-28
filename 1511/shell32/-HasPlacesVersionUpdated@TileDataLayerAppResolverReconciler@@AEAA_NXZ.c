/*
 * XREFs of ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x1800E398C
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180122940 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall TileDataLayerAppResolverReconciler::HasPlacesVersionUpdated(TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  char v2; // si
  int v3; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-91h] BYREF
  int v6; // [rsp+30h] [rbp-81h]
  int v7; // [rsp+34h] [rbp-7Dh]
  __int64 v8; // [rsp+38h] [rbp-79h] BYREF
  int v9; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v10[176]; // [rsp+48h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  SecuritySet[2] = 1787826451;
  SecuritySet[3] = 1225259633;
  v6 = -295058528;
  v7 = -987248449;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &SecuritySet[2], &v8);
  if ( v3 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v10);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v10, 2LL, &v9) < 0 || !v9 )
      v2 = 1;
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x435,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet[2]);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v2;
}
