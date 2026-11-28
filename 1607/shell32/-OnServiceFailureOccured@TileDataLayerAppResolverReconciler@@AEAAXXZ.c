/*
 * XREFs of ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x180574E88
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x18003B2E4 (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_f532b821b2f5958de18c992cecb38fec_@@@?$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_f532b821b2f5958de18c992cecb38fec_@@@Z @ 0x18056E804 (--$-0V_lambda_f532b821b2f5958de18c992cecb38fec_@@@-$CTaskWrapper@V_lambda_f532b821b2f5958de18c99.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180571CDC (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider_ea_180571CDC.c)
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_ @ 0x180571E38 (_lambda_f532b821b2f5958de18c992cecb38fec_--__lambda_f532b821b2f5958de18c992cecb38fec_.c)
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x180571FAC (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ @ 0x180576B9C (-StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ.c)
 */

void __fastcall TileDataLayerAppResolverReconciler::OnServiceFailureOccured(TileDataLayerAppResolverReconciler *this)
{
  struct Windows::Internal::IComPoolTask *v2; // rbx
  LPVOID v3; // rax
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Internal::IComPoolTask *v7; // [rsp+38h] [rbp-C8h] BYREF
  TileDataLayerAppResolverReconciler *v8; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  void **v10; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"TAR_OnServiceFailureOccured");
  v11[0] = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  AppResolverTelemetry::TAR_OnServiceFailureOccured::StartActivity((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v11);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 80LL))(*((_QWORD *)this + 12));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 80LL))(*((_QWORD *)this + 13));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 80LL))(*((_QWORD *)this + 14));
  Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v6, (__int64)this);
  v9 = v6;
  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v10,
    (__int64)v11);
  v10 = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  v2 = 0LL;
  v3 = operator new((DirectUI *)0x158, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
    v2 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f532b821b2f5958de18c992cecb38fec_>::CTaskWrapper<_lambda_f532b821b2f5958de18c992cecb38fec_>(
                                                     (__int64)v3,
                                                     &v8);
  v7 = v2;
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v7);
  lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_((__int64)&v8);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BF,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v11);
}
