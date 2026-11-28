/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x180284B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::CancelToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alexperiencemanager.cpp",
    "na",
    0x5AAu,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer((PTP_TIMER)this->_viewExperience._agileUnboost.ptr_, 0LL, 0, 0);
  return 0LL;
}
