/*
 * XREFs of ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18000EB90 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800580A0 (-GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008ACC0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18008BEDC (-GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPE.c)
 *     ?_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResolutionEntry@@PEAPEAUIInspectable@@@Z @ 0x1800C52F8 (-_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResoluti.c)
 *     ?get_Id@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6CA0 (-get_Id@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C (-InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXX.c)
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D71A0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800E9FD8 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800FB020 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetLanguagesClosenessScore@@YAHQEBG0@Z @ 0x18012A094 (-GetLanguagesClosenessScore@@YAHQEBG0@Z.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801A2AB4 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 *     ??$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_f329a5258adeaf0b864da9eba3198796_@@@Z @ 0x1801DBEEC (--$ForEachBranch@V_lambda_f329a5258adeaf0b864da9eba3198796_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 *     ?InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E67CC (-InitializeFromString@CBranchListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z @ 0x1801E69B4 (-GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z @ 0x1801E6ACC (-InitializeFromString@RingsListJsonDescriptor@@QEAAJPEBG@Z.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1E74 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUIUserData@@PEBGPEAPEAUHSTR.c)
 *     ?IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z @ 0x1801F23DC (-IsChild@CUserManagerSingleton@DataModel@SystemSettings@@QEAAEPEAUIUserData@@@Z.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801F892C (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801F8F8C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 *     ?_SetupFileExtensions@CAccountPicturePicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801FA270 (-_SetupFileExtensions@CAccountPicturePicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@P.c)
 *     ?_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801FA3B0 (-_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Picke.c)
 *     ?_SetupFileExtensions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801FA4F0 (-_SetupFileExtensions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPi.c)
 *     ?GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@Z @ 0x180207F48 (-GetUserListSubtitle@CUserItem@DataModel@SystemSettings@@AEAAJPEAUIUserData@@PEAPEAUHSTRING__@@@.c)
 *     ??$CreatePicker@UIFileOpenPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFileOpenPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x1802328C8 (--$CreatePicker@UIFileOpenPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSetting.c)
 *     ??$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x180232A58 (--$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x18028CC9C (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18028D56C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18029DFF8 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18029E0B0 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x18029E7A4 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x18029EB18 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?CompareLanguageTags@@YAJPEBG0PEA_N@Z @ 0x18029EE68 (-CompareLanguageTags@@YAJPEBG0PEA_N@Z.c)
 *     ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18029EEF4 (-GetCompatibleInputMethodsList@@YAJPEBG0PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029EF9C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x18029F1F8 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x18029F488 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x1802A0010 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1802A16D8 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802A192C (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802A1C4C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802C882C (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::_ConstructorHelper(
        Windows::Internal::StringReference *this,
        const WCHAR *a2)
{
  unsigned __int64 v4; // rbx

  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    LODWORD(v4) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(a2, v4, (HSTRING_HEADER *)((char *)this + 8), (HSTRING *)this);
}
