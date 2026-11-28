/*
 * XREFs of RegCloseKey @ 0x18003C780
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180004C44 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     AppXGetDevelopmentMode @ 0x180005B60 (AppXGetDevelopmentMode.c)
 *     GetAppModelVersion @ 0x180005DD0 (GetAppModelVersion.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800076FC (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180008560 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     SHRegCloseUSKey @ 0x18000E610 (SHRegCloseUSKey.c)
 *     RegGetValueA @ 0x18000E790 (RegGetValueA.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180010048 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180010A54 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     GetPackageVolumeSisPath @ 0x180011E00 (GetPackageVolumeSisPath.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180013F40 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180014640 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014A20 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180014BF8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x1800158B8 (--1StateSpace@@QEAA@XZ.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180015D78 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800166F0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180016C10 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180017474 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180017FC4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x18001C838 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18001C8DC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001C9F8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001D2C0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18001ECE8 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18001EF7C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18001F044 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     AppXGetPackageSid @ 0x1800208C0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020A10 (AppXGetPackageCapabilities.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180021F40 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180022290 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     CloseStateContainer @ 0x1800404D0 (CloseStateContainer.c)
 *     RegSetKeyValueW @ 0x1800422C0 (RegSetKeyValueW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x18005AD40 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18005AE54 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     common_GetAcceptLanguages @ 0x180068138 (common_GetAcceptLanguages.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18006F800 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     IncrementPackageStatusVersion @ 0x180073540 (IncrementPackageStatusVersion.c)
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     TelpReadGroupPolicySetting @ 0x180074B40 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180074D60 (TelpReadMdmSetting.c)
 *     UpdatePackageStatus @ 0x180075120 (UpdatePackageStatus.c)
 *     IsInternetESCEnabled @ 0x180076140 (IsInternetESCEnabled.c)
 *     EnumerateExtensionNames @ 0x1800781D0 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x180078360 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x1800784C0 (GetExtensionProperty.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     AppXGetOSMaxVersionTested @ 0x180078C20 (AppXGetOSMaxVersionTested.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     RegDeleteKeyValueW @ 0x18007ABB0 (RegDeleteKeyValueW.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x18007D058 (DeletePackageFullName.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x18007F2E0 (RegCopyTreeW.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     DestroyRegistryTree @ 0x18007F920 (DestroyRegistryTree.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B1DC0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RemapPredefinedHandleInternal @ 0x1800C5E30 (RemapPredefinedHandleInternal.c)
 *     RegDeleteKeyValueA @ 0x1800C62B0 (RegDeleteKeyValueA.c)
 *     RegSetKeyValueA @ 0x1800C6310 (RegSetKeyValueA.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800C846C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C856C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C86BC (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C8724 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C90DC (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA2F8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     GetPackageInstallTime @ 0x1800CA500 (GetPackageInstallTime.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CC0E4 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     AppXGetApplicationData @ 0x1800CCF60 (AppXGetApplicationData.c)
 *     AppXGetOSMinVersion @ 0x1800CD180 (AppXGetOSMinVersion.c)
 *     AppXLookupPerMachineValue @ 0x1800CD3A4 (AppXLookupPerMachineValue.c)
 *     AppXUpdatePackageCapabilities @ 0x1800CD580 (AppXUpdatePackageCapabilities.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800CE96C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800CF008 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800CF80C (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800CFB00 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     ClosePredefinedHandle @ 0x180064CC4 (ClosePredefinedHandle.c)
 *     EnumStateDestroy @ 0x18007ADC0 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x18007AFFC (StateObjectListAdd.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v1)(void); // rax
  struct _PEB *v2; // rax
  HANDLE v3; // rcx
  int v4; // eax
  ULONG v5; // edi
  HANDLE v7; // rsi
  _QWORD *v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  int ProcessInformation; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+70h] [rbp+18h] BYREF
  char EventInformation; // [rsp+78h] [rbp+20h] BYREF
  int v18; // [rsp+7Ch] [rbp+24h]

  Handle = hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return ClosePredefinedHandle();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return 87;
    Handle = (HANDLE)((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    return BaseRegCloseKey(&Handle);
  }
  v1 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v1 )
  {
    if ( (char *)v1 == (char *)SwitchedRegCloseKeyNoRaiseUMException_WinBLUE )
    {
      v2 = NtCurrentPeb();
      if ( dword_180218088 )
      {
        if ( v2->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_180218088 = 0;
        }
      }
    }
    else if ( (char *)v1 == (char *)SwitchedRegCloseKeyRaiseUMException_Current )
    {
      if ( dword_180218088 != 1 )
      {
        v16 = 1;
        if ( !NtSetInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessRaiseUMExceptionOnInvalidHandleClose,
                &v16,
                4u) )
          dword_180218088 = 1;
      }
    }
    else
    {
      v1();
    }
  }
  v3 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      goto LABEL_15;
    v5 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v7 = Handle;
      RtlEnterCriticalSection(&stru_18021A918);
      v8 = (_QWORD *)qword_18021A958;
      if ( qword_18021A958 )
      {
        do
        {
          v9 = (_QWORD *)*v8;
          v10 = (_QWORD *)v8[3];
          if ( v10 )
          {
            while ( v7 != (HANDLE)v10[2] )
            {
              v10 = (_QWORD *)*v10;
              if ( !v10 )
                goto LABEL_23;
            }
            if ( v10 != (_QWORD *)v8[3] )
            {
              v12 = (_QWORD *)v10[1];
              v13 = (_QWORD *)*v10;
              if ( v12 )
                *v12 = v13;
              if ( v13 )
                v13[1] = v12;
              StateObjectListAdd();
            }
            v11 = (_QWORD *)*v10;
            v8[3] = *v10;
            if ( v11 )
              v11[1] = 0LL;
            EnumStateDestroy(v10);
          }
LABEL_23:
          v8 = v9;
        }
        while ( v9 );
      }
      RtlLeaveCriticalSection(&stru_18021A918);
      v3 = Handle;
    }
    v4 = NtClose(v3);
    if ( v4 >= 0 )
    {
      Handle = 0LL;
LABEL_15:
      v5 = 0;
      goto LABEL_16;
    }
    v5 = RtlNtStatusToDosError(v4);
  }
LABEL_16:
  if ( dword_18021A8F4 )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v18 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_18021A8F4, 0, 1);
    }
  }
  return v5;
}
