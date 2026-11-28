/*
 * XREFs of ?EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z @ 0x1800E4FB0
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$TAR_RootViewCreated@AEAU_GUID@@@AppResolverTelemetry@@SAXAEAU_GUID@@@Z @ 0x1805A9E68 (--$TAR_RootViewCreated@AEAU_GUID@@@AppResolverTelemetry@@SAXAEAU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureViewExists(
        TileDataLayerAppResolverReconciler *this,
        struct _GUID *a2)
{
  struct _GUID v2; // xmm0
  __int64 v4; // rdi
  unsigned int v6; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *a2;
  v4 = *((_QWORD *)this + 15);
  v13[0] = 0LL;
  v14 = v2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v13);
  if ( (*(int (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v14, v13) >= 0 )
    goto LABEL_2;
  v8 = (__int128)*a2;
  *(_QWORD *)&v14.Data1 = 0LL;
  v9 = *((_QWORD *)this + 16);
  v12 = v8;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct _GUID *))(*(_QWORD *)v9 + 40LL))(v9, &v12, &v14);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 260LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10,
      v12);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 80LL))(
          *((_QWORD *)this + 16),
          *(_QWORD *)&v14.Data1);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 261LL;
    goto LABEL_8;
  }
  AppResolverTelemetry::TAR_RootViewCreated<_GUID &>(a2);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
LABEL_2:
  v6 = 0;
LABEL_3:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v13);
  return v6;
}
