/*
 * XREFs of ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z @ 0x1804D91DC
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___::NotifyFailure @ 0x1804D9160 (wil--details--ThreadFailureCallbackFn__lambda_8293bd732ece153be13c3e15b22b03c7___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___::NotifyFailure @ 0x1804D9180 (wil--details--ThreadFailureCallbackFn__lambda_904bea03ddf27b211e18904de572236e___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___::NotifyFailure @ 0x1804D91C0 (wil--details--ThreadFailureCallbackFn__lambda_c41ddfcd5d7cb328bc48642ce2112ab4___--NotifyFailure.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1804D8DE8 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1804D92E0 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 */

void __fastcall DesktopIconLayoutDataModel::OnFailure(
        DesktopIconLayoutDataModel *this,
        const unsigned __int16 *a2,
        const struct wil::FailureInfo *a3,
        char a4)
{
  unsigned __int16 *v6; // rbx
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  DesktopIconLayoutTelemetry *v9; // rcx
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx
  DesktopIconLayoutTelemetry *v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 113) )
    return;
  *((_BYTE *)this + 113) = 1;
  if ( a4 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      0LL,
      64000LL);
    v6 = (unsigned __int16 *)pv;
    if ( (**((int (__fastcall ***)(char *, _QWORD, LPVOID))this + 2))((char *)this + 16, 0LL, pv) >= 0 )
    {
      v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                                          this,
                                          lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v8,
          lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DumpDataModelOnError_(v9, a3, v6);
      }
      if ( v6 )
        CoTaskMemFree(v6);
      return;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                                       this,
                                       lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v11,
      lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::DumpDataModelOnError_(v12, a3, 0LL);
  }
  *((_BYTE *)this + 113) = 0;
}
