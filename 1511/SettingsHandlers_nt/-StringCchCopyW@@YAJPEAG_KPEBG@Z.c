/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180043CA4 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x180071B10 (-DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18008634C (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180086638 (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800958D0 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180099AF0 (-_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x18009A74C (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 *     ?CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z @ 0x1800A1530 (-CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z.c)
 *     ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABCE8 (-_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABFB4 (-_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B3098 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?BigNumberWindowProc@DataModel@SystemSettings@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800DB420 (-BigNumberWindowProc@DataModel@SystemSettings@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800F4FCC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800F5124 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800F5620 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x18010B36C (-DeleteCHSHistory@@YAJXZ.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011BFB8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x1801209CC (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x18012ACA0 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18012D5AC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x180149354 (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180175FDC (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801782C8 (-SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801832F0 (-Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180183430 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x180199A74 (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B0780 (-DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801B1B24 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1F98 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B2598 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B9960 (-DoGenericAsyncWork@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801BB268 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlo.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801DFF34 (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     DecodeRelativePath @ 0x180207448 (DecodeRelativePath.c)
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x180209AF0 (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18020D06C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020F400 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020F674 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1802134D0 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18021BEE4 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     SHParseUserName @ 0x18021CC50 (SHParseUserName.c)
 *     SHQualifyUsernameAsLocal @ 0x18021CD44 (SHQualifyUsernameAsLocal.c)
 *     CaseInsensitiveCompareEnumProc @ 0x18021E650 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x18021EA54 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x18021F234 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x18021F614 (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 *     FindResourceId @ 0x180220788 (FindResourceId.c)
 *     GetLocalizedName @ 0x180220B7C (GetLocalizedName.c)
 *     GetStringFromReg @ 0x180221354 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1802215B4 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x180221700 (MatchStandardNameEnumProc.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1802232D8 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802233E4 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x180223BF0 (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x18022AD68 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18022B868 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18022CC60 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18022CD3C (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022D5AC (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18022D73C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x18022E678 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18022E754 (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x180230234 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180235F18 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241490 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x1802419DC (--0MbaeHashCalculator@@QEAA@PEBG@Z.c)
 *     WwanProfileGenerateXml @ 0x180245770 (WwanProfileGenerateXml.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x180246188 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180246C30 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180246DC0 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180257FC4 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18025A398 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x18025F718 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 *     ?GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1802624A0 (-GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVA.c)
 *     ?get_TraceId@Enrollment@@UEAAJPEAPEAG@Z @ 0x180263250 (-get_TraceId@Enrollment@@UEAAJPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1802757E0 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_10;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_10:
      a1 -= 2;
      v3 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( a2 )
LABEL_12:
    *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
