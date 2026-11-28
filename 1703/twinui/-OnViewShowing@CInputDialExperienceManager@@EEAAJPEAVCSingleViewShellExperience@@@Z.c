/*
 * XREFs of ?OnViewShowing@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802A01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnViewShowing(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x96u,
    "OnShowing");
  return 0LL;
}
