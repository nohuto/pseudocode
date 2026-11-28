/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x18001E5B0
 * Callers:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::CancelToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x56Du,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer(*(PTP_TIMER *)&this->_viewExperience._importanceOptions, 0LL, 0, 0);
  return 0LL;
}
