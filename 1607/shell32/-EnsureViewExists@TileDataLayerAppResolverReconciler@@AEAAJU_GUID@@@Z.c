/*
 * XREFs of ?EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z @ 0x180038BA8
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$TAR_RootViewCreated@AEAU_GUID@@@AppResolverTelemetry@@SAXAEAU_GUID@@@Z @ 0x180571784 (--$TAR_RootViewCreated@AEAU_GUID@@@AppResolverTelemetry@@SAXAEAU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureViewExists(
        TileDataLayerAppResolverReconciler *this,
        struct _GUID *a2)
{
  struct _GUID v2; // xmm0
  __int64 v4; // rbx
  unsigned int v6; // ebx
  __int128 v8; // xmm0
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = *a2;
  v4 = *((_QWORD *)this + 20);
  v14 = 0LL;
  v13 = v2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  if ( (*(int (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v13, &v14) >= 0 )
    goto LABEL_2;
  v8 = (__int128)*a2;
  *(_QWORD *)&v13.Data1 = 0LL;
  v9 = *((_QWORD *)this + 21);
  v12 = v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct _GUID *))(*(_QWORD *)v9 + 40LL))(v9, &v12, &v13);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 284LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10,
      v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 80LL))(
          *((_QWORD *)this + 21),
          *(_QWORD *)&v13.Data1);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 285LL;
    goto LABEL_8;
  }
  AppResolverTelemetry::TAR_RootViewCreated<_GUID &>(a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
LABEL_2:
  v6 = 0;
LABEL_3:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return v6;
}
