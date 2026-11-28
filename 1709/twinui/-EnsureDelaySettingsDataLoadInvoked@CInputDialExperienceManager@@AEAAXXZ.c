/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x180285060
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1802864B0 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1802866B0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x180286880 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x180286940 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x1802869D0 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18028CCBC (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 */

void __fastcall CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(CInputDialExperienceManager *this)
{
  HRESULT SettingsDataOnDemand; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_inputDialSettingsDataLoadInvoked )
  {
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialexperiencemanager.cpp",
      "na",
      0x626u,
      "EnsureDelaySettingsDataLoadInvoked");
    SettingsDataOnDemand = InputDialMenuStateModel::LoadSettingsDataOnDemand(this->_menuStateModel._Myptr);
    if ( SettingsDataOnDemand >= 0 )
      this->_inputDialSettingsDataLoadInvoked = 1;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x628u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        SettingsDataOnDemand);
  }
}
