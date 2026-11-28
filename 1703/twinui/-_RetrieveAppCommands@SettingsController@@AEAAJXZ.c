/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1803E2AC4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1803E2150 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803E988C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9D2C (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this)
{
  unsigned int *p_cAppWidgets; // rdi
  CSettingsWidget ***p_rgAppWidgets; // rsi
  unsigned int ApplicationCommands; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Start);
  p_cAppWidgets = &this->_cAppWidgets;
  p_rgAppWidgets = &this->_rgAppWidgets;
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          this->_spAppInfo.ptr_,
                          &this->_rgAppWidgets,
                          &this->_cAppWidgets,
                          &this->_fEnableAccounts);
  if ( (ApplicationCommands & 0x80000000) != 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(p_rgAppWidgets, p_cAppWidgets);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      return ApplicationCommands;
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Stop);
  return ApplicationCommands;
}
