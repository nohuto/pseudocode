/*
 * XREFs of ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x18010C184
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$4 @ 0x18010BEE2 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18010BEE2.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x18010F9B4 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 *     ?LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z @ 0x180111C88 (-LogInvalidLanguageFeatureOnDemand_@CBSWrappersTelemetryProvider@@QEAAXPEBG0@Z.c)
 */

void __fastcall CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2)
{
  CBSWrappersTelemetryProvider *v4; // rcx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-10h] BYREF
  int v6; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_18040F968;
    qword_18040F968 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer(&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v5 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
      Context = &qword_18040F968;
      qword_18040F968 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
      atexit(lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_);
      v6 = 0;
      wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer(&v5);
    }
    CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v4, *a1, *a2);
  }
}
