/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18029E2A4
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004D4A0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18029F640 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18029F840 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18029FA10 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18029FAD0 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18029FB60 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A4000 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 */

void __fastcall CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(CInputDialExperienceManager *this)
{
  HRESULT SettingsDataOnDemand; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_inputDialSettingsDataLoadInvoked )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x5E9u,
      "EnsureDelaySettingsDataLoadInvoked");
    SettingsDataOnDemand = InputDialMenuStateModel::LoadSettingsDataOnDemand(this->_menuStateModel._Myptr);
    if ( SettingsDataOnDemand >= 0 )
      this->_inputDialSettingsDataLoadInvoked = 1;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5EBu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        SettingsDataOnDemand);
  }
}
