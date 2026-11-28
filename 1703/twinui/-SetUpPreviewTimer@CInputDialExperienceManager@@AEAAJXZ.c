/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D8F4
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

HRESULT __fastcall CInputDialExperienceManager::SetUpPreviewTimer(CInputDialExperienceManager *this)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v3; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x518u,
    "SetUpPreviewTimer");
  this->_dismissTimer = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_5a04397c78814648944a93622e4e9ba5_::_lambda_invoker_cdecl_, this, 0LL);
  this->_dismissTimer = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x521u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
}
