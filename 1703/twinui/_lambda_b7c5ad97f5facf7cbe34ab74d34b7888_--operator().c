/*
 * XREFs of _lambda_b7c5ad97f5facf7cbe34ab74d34b7888_::operator() @ 0x1802702A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___::Run @ 0x180274D70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___--Run.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x18026EECC (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18026FFA4 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x180275960 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b7c5ad97f5facf7cbe34ab74d34b7888_::operator()(const wchar_t **a1, const char *a2, bool a3)
{
  HRESULT v4; // eax
  PWSExperienceManagerTelemetry::CustomApplicationLaunch activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>(&activity, a2, a3);
  v4 = ActivateApplicationForLaunch(*a1, pszStatus, *a1, AOI_NONE, 0LL, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x5F3u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(&activity, 0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(&activity);
  return 0LL;
}
