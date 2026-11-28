/*
 * XREFs of ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18004D510
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18029E680 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

HRESULT __fastcall CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
        CInputDialExperienceManager *this,
        unsigned int targetWindow,
        unsigned int deviceId,
        HWND__ *triggerMessageType)
{
  const char *v5; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x6E6u,
    "RegisterInputDialBackgroundAccess");
  if ( (unsigned int)AcquireInteractiveControlBackgroundAccess(0LL, 750LL, triggerMessageType) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x6E7u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v5);
}
