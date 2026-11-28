/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F324
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18010F698 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::SetUpPreviewTimer(_QWORD *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x47Au,
    "SetUpPreviewTimer");
  pv[51] = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_5a04397c78814648944a93622e4e9ba5_::_lambda_invoker_cdecl_, pv, 0LL);
  pv[51] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x483,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
}
