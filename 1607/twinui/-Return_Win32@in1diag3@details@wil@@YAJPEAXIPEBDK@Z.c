/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850
 * Callers:
 *     ?WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z @ 0x180039DE0 (-WriteData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEBX_K@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x18005EE00 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z @ 0x180087BD0 (-SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x180089B20 (-RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_.c)
 *     ?EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1800CA9A0 (-EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$Co.c)
 *     ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x1800CAA54 (-RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ.c)
 *     ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z @ 0x1800CAB50 (-ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z.c)
 *     ?LoadQuirksForApp@LegacyViewWrapper@@AEAAJXZ @ 0x1800CB274 (-LoadQuirksForApp@LegacyViewWrapper@@AEAAJXZ.c)
 *     ?_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z @ 0x1800CBF78 (-_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z.c)
 *     ??$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@ApplicationViewManagement@@QEAAJPEBGPEAUVirtualDesktopPersistedData@CApplicationViewBase@@@Z @ 0x1800CBFCC (--$ReadPersistedData@UVirtualDesktopPersistedData@CApplicationViewBase@@@CPersistence@Applicatio.c)
 *     ?_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z @ 0x1800CC094 (-_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180150F00 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1801512C0 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPos.c)
 *     ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x180159430 (-SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z.c)
 *     _lambda_8f8d221c832c12dba723349507a776df_::operator() @ 0x180196710 (_lambda_8f8d221c832c12dba723349507a776df_--operator().c)
 *     _lambda_996cccf22044f7b06fef961424ec8d78_::operator() @ 0x180274ED8 (_lambda_996cccf22044f7b06fef961424ec8d78_--operator().c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x180282028 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D6D9C (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     OneCoreAppsFolder::IsUserInAdminGroup @ 0x1803EC558 (OneCoreAppsFolder--IsUserInAdminGroup.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x18044D3B4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18049DCB0 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1804BAE28 (_anonymous_namespace_--EnsurePackageRegistered.c)
 *     _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x1804BBCA4 (_anonymous_namespace_--PackageFullNameFromPackageFamilyName.c)
 *     ?EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18054C0B0 (-EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTa.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18015287C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_Win32(this, a2);
}
