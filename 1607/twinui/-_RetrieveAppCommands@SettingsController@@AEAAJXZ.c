/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1804CA5CC
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_c511ed81a74a6dc0b9364a123803d618_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804C9BE0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_c511ed81a74a6dc0b9364a123803d618_@@@TaskSchedul.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1804D1774 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804D1C2C (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this)
{
  unsigned int *v2; // rdi
  struct CSettingsWidget ***v3; // rsi
  int ApplicationCommands; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Start);
  v2 = (unsigned int *)((char *)this + 248);
  v3 = (struct CSettingsWidget ***)((char *)this + 240);
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          *((struct AppInfo **)this + 8),
                          (struct CSettingsWidget ***)this + 30,
                          (unsigned int *)this + 62,
                          (bool *)this + 252);
  if ( ApplicationCommands < 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return (unsigned int)ApplicationCommands;
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLoadAppWidgetsBG_Stop);
  return (unsigned int)ApplicationCommands;
}
