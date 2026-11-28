/*
 * XREFs of ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0
 * Callers:
 *     ?CreatePinnedItemFromShellItem@UserPinnedTileManager@@UEAAJPEAUIShellItem@@@Z @ 0x18056A550 (-CreatePinnedItemFromShellItem@UserPinnedTileManager@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?CreatePinnedItemFromShellLink@UserPinnedTileManager@@UEAAJPEAUIShellLinkW@@@Z @ 0x18056A560 (-CreatePinnedItemFromShellLink@UserPinnedTileManager@@UEAAJPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18011D4B4 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@Z @ 0x180569EC8 (--$QueueTask@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18056A06C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_18056A06C.c)
 *     _lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_ @ 0x18056A178 (_lambda_71be1caaf3e09f5e95095e4936d63f3e_--__lambda_71be1caaf3e09f5e95095e4936d63f3e_.c)
 *     ??1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ @ 0x18056A1A8 (--1UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?Split@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA?AV12@XZ @ 0x18056A958 (-Split@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAA-AV12@XZ.c)
 *     ?StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ @ 0x18056A9C8 (-StartActivity@UPTM_CreateUserPinnedTileShortcut@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall UserPinnedTileManager::_CreatePinnedItemImpl(
        UserPinnedTileManager *this,
        IUnknown *a2,
        IUnknown *a3)
{
  char v5; // di
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-D8h] BYREF
  void **v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+170h] [rbp+70h] BYREF
  __int64 v15; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v16[16]; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+190h] [rbp+90h] BYREF
  volatile signed __int32 *v18[40]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+338h]

  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"UPTM_CreateUserPinnedTileShortcut");
  v17[0] = (volatile signed __int32 *)&AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::StartActivity((AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut *)v17);
  v15 = 0LL;
  v5 = 1;
  v14 = 0LL;
  if ( !a2 )
  {
    v6 = CMarshaledInterface::Marshal(&v14, &GUID_000214f9_0000_0000_c000_000000000046, a3, 1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 279LL;
      goto LABEL_10;
    }
    goto LABEL_5;
  }
  v6 = CMarshaledInterface::Marshal(&v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 274LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\userpinnedtilemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].QueryInterface)(a2, 0x20000000LL, v16) )
LABEL_5:
    v5 = 0;
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::Split(
    (__int64)v17,
    (struct wil::details::IFailureCallback *)v18);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v11, (const struct CMarshaledInterface *)&v15);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v12, (const struct CMarshaledInterface *)&v14);
  v12[8] = v5;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (__int64)v18);
  v13 = &AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::`vftable';
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_71be1caaf3e09f5e95095e4936d63f3e_>(v9, (__int64)&v11);
  lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_(&v11);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v17,
    v7);
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut(v18);
LABEL_7:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v15);
  AppResolverTelemetry::UPTM_CreateUserPinnedTileShortcut::~UPTM_CreateUserPinnedTileShortcut(v17);
  return v7;
}
