/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802A27F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001784C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_c107dfe4fccd31e1d85471e472a09131_::operator() @ 0x18029D958 (_lambda_c107dfe4fccd31e1d85471e472a09131_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        unsigned __int64 menuWindow,
        unsigned __int8 isMenuSuppressed,
        unsigned __int64 inputSink)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  wil::ThreadErrorContext context; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-1h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+80h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned __int64 v14; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned __int8 v15; // [rsp+D8h] [rbp+77h] BYREF
  unsigned __int64 v16; // [rsp+E0h] [rbp+7Fh] BYREF

  v16 = inputSink;
  v15 = isMenuSuppressed;
  v14 = menuWindow;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1A2u,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    menuWindow,
    isMenuSuppressed,
    inputSink);
  v11[0] = &v14;
  v11[1] = &v15;
  v11[2] = this;
  v11[3] = &v16;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 420;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v8 = lambda_c107dfe4fccd31e1d85471e472a09131_::operator()((__int64)v11);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(v8, &context, 0x7AD39Bu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  return 0LL;
}
