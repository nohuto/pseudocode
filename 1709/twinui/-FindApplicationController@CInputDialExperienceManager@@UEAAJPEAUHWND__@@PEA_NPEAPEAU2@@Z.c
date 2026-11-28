/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180285210
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004EBA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800F854C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180283FF0 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18028768C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@wil@@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND__ *hwnd,
        bool *found,
        HWND__ **applicationControllerCoreWindow)
{
  __int64 v4; // rdx
  bool v5; // r8
  HRESULT v6; // eax
  HRESULT v7; // ebx
  wil::ThreadErrorContext context; // [rsp+28h] [rbp-58h] BYREF
  HWND__ **v10[4]; // [rsp+38h] [rbp-48h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  HWND__ *v13; // [rsp+A8h] [rbp+28h] BYREF
  bool *v14; // [rsp+B0h] [rbp+30h] BYREF
  HWND__ **v15; // [rsp+B8h] [rbp+38h] BYREF

  v15 = applicationControllerCoreWindow;
  v14 = found;
  v13 = hwnd;
  v10[0] = &v13;
  v10[1] = (HWND__ **)&v14;
  v10[2] = (HWND__ **)&v15;
  v10[3] = (HWND__ **)&this[-1].m_mtvCookie.m_unregisterFunction._Space._Pfn[1];
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 1754;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)hwnd,
    (unsigned __int64)found);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v6 = lambda_0676b7c7619c529295674955ce9b6082_::operator()(v10, v4, v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(v6, &context, 0xA60456u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x70Bu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v7);
  return (unsigned int)v7;
}
