/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180120CD0 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?get_IsApplicable@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C420 (-get_IsApplicable@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C490 (-get_IsApplicable@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsApplicable@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C4C0 (-get_IsApplicable@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAA.c)
 *     ?get_IsApplicable@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C4F0 (-get_IsApplicable@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C520 (-get_IsApplicable@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C550 (-get_IsApplicable@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018BEB0 (-get_IsApplicable@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1801A5724 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B8E90 (-GetPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInsp.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180224ED4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wi.c)
 *     ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022BFD0 (-GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ @ 0x1802A5B50 (-IsExplicitPrivateModeEnabled@ImePrivateMode@@YA_NXZ.c)
 *     ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x1802A5C38 (-GetCloudSuggestionMode@ImeCloudSuggestion@@YA-AW4CloudSuggestionMode@1@XZ.c)
 * Callees:
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z @ 0x18007BF48 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x1800D15B4 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@2.c)
 *     ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x1800D1920 (-RecordUsageInPropertyCache@details@wil@@YA-AURecordUsageResult@12@AEATFeaturePropertyCache@12@W.c)
 */

void __fastcall wil::details::ReportUsageToService(unsigned int a1, volatile signed __int32 *a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = wil::details::RecordUsageInPropertyCache((__int64)v8, a2, a3, 1);
  v6 = *(_QWORD *)v5;
  v7 = *(_DWORD *)(v5 + 8);
  if ( (unsigned __int8)*(_QWORD *)v5 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      a1,
      (union wil::details::FeaturePropertyCache *)a2);
  if ( HIDWORD(v6) )
    wil::details::FeatureStateManager::RecordFeatureUsage(&wil::details::g_featureStateManager, a1, v7, HIDWORD(v6));
}
