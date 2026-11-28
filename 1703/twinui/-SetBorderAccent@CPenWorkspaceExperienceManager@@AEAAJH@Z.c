/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180274D7C
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180272720 (-LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Exp.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180273060 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802739F0 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802740A0 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(
        CPenWorkspaceExperienceManager *this,
        int visible,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v7; // eax
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // ecx
  unsigned int v9; // edi
  __int32 v10; // ecx
  __int32 v11; // ecx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  unsigned int dwTransparencyEnabled; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( visible )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v7 = IsBiDiLocale(ThreadUILanguage_0);
    stuckPlace = this->_stuckPlace;
    v9 = 3;
    if ( stuckPlace )
    {
      v10 = stuckPlace - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            v4 = v7 != 0 ? 6 : 3;
        }
        else
        {
          v4 = 3;
        }
      }
      else
      {
        v4 = v7 != 0 ? 12 : 9;
      }
    }
    else
    {
      v4 = 6;
    }
    dwTransparencyEnabled = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"EnableTransparency",
           &dwTransparencyEnabled) < 0
      || dwTransparencyEnabled )
    {
      wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v13, v12, v14);
      this->_previousBlurVisible = 1;
    }
    else
    {
      this->_previousBlurVisible = 0;
      v9 = 1;
    }
  }
  else
  {
    v9 = 0;
    this->_previousBlurVisible = 0;
  }
  CSingleViewShellExperience::ShowBorder(&this->_viewExperience, v4, v9, a4);
  return 0LL;
}
