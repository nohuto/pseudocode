/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x1802A18D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::StartToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME toolPreviewTimeOut; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x564u,
    "StartPreviewDismissTimer");
  v2 = *(_TP_TIMER **)&this->_viewExperience._importanceOptions;
  toolPreviewTimeOut = (_FILETIME)-10000000LL;
  SetThreadpoolTimer(v2, &toolPreviewTimeOut, 0, 0);
  return 0LL;
}
