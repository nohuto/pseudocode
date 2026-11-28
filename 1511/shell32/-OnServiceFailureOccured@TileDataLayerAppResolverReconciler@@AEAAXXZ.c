/*
 * XREFs of ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x1805AD0F4
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??$?0VTileDataLayerAppResolverReconciler@@@?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@QEAA@PEAVTileDataLayerAppResolverReconciler@@@Z @ 0x1800CA1AC (--$-0VTileDataLayerAppResolverReconciler@@@-$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800E83C8 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1804E0F50 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_4142bb06238e181a9d25c7e99458902a_@@@Z @ 0x1805AA094 (--0-$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     sub_1805AA100 @ 0x1805AA100 (sub_1805AA100.c)
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x1805AA180 (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ @ 0x1805AEA34 (-StartActivity@TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAAXXZ.c)
 */

void __fastcall TileDataLayerAppResolverReconciler::OnServiceFailureOccured(TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  __int64 v3; // r8
  const char *v4; // r9
  struct Windows::Internal::IComPoolTask *v5; // rbx
  LPVOID v6; // rax
  DWORD CurrentThreadId; // eax
  int v8; // ebx
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Internal::IComPoolTask *v10; // [rsp+38h] [rbp-C8h] BYREF
  TileDataLayerAppResolverReconciler *v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  void **v13; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v14,
    *((_QWORD *)v2 + 1),
    (__int64)"TAR_OnServiceFailureOccured");
  v14[0] = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  AppResolverTelemetry::TAR_OnServiceFailureOccured::StartActivity((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v14);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 40LL))(*((_QWORD *)this + 21));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 80LL))(*((_QWORD *)this + 12));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 80LL))(*((_QWORD *)this + 13));
  Microsoft::WRL::ComPtr<IAppResolverRankEventSink>::ComPtr<IAppResolverRankEventSink>(&v9, (__int64)this);
  v12 = v9;
  v11 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (struct wil::details::IFailureCallback *)&v13,
    (__int64)v14,
    v3,
    v4);
  v13 = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  v5 = 0LL;
  v6 = operator new((DirectUI *)0x160, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4142bb06238e181a9d25c7e99458902a_>::CTaskWrapper<_lambda_4142bb06238e181a9d25c7e99458902a_>(
                                                     (__int64)v6,
                                                     &v11);
  v10 = v5;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  sub_1805AA100((__int64)&v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      423LL,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v14);
}
