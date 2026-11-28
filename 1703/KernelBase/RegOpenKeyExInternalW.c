/*
 * XREFs of RegOpenKeyExInternalW @ 0x18003B240
 * Callers:
 *     GetAppModelVersion @ 0x180005DD0 (GetAppModelVersion.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800076FC (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18000DEEC (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180010048 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     GetPackageVolumeSisPath @ 0x180011E00 (GetPackageVolumeSisPath.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180013F40 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180014640 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014A20 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180016C10 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180017474 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800188FC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18001E810 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18001EF7C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18001F044 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18001F148 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18003AFC0 (RegOpenKeyExW.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x18005AD40 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18005AE54 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     IncrementPackageStatusVersion @ 0x180073540 (IncrementPackageStatusVersion.c)
 *     TelpReadGroupPolicySetting @ 0x180074B40 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180074D60 (TelpReadMdmSetting.c)
 *     IsInternetESCEnabled @ 0x180076140 (IsInternetESCEnabled.c)
 *     RegDeleteKeyValueW @ 0x18007ABB0 (RegDeleteKeyValueW.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x18007F2E0 (RegCopyTreeW.c)
 *     DestroyRegistryTree @ 0x18007F920 (DestroyRegistryTree.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B1DC0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA2F8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CC0E4 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  HKEY *v8; // r15
  HANDLE v9; // rcx
  __int64 v10; // rsi
  _QWORD *v11; // r12
  const WCHAR *v12; // rbx
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  LSTATUS result; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  bool v25; // al
  __int64 v26; // r9
  __int16 v27; // [rsp+30h] [rbp-68h] BYREF
  int v28; // [rsp+34h] [rbp-64h]
  int v29; // [rsp+38h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v31; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v32; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+18h]

  v35 = a3;
  KeyHandle = hKey;
  v8 = 0LL;
  v9 = 0LL;
  Handle = 0LL;
  v10 = 0LL;
  v31 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v11 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
    v27 = 0;
  v12 = (const WCHAR *)&v27;
  if ( SourceString )
    v12 = SourceString;
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v12 && *v12 )
  {
    if ( !v12 )
    {
      v13 = 1010;
      v28 = 1010;
      goto LABEL_19;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
    v28 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v12);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v28 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v29 = 0;
            v24 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v25 = (unsigned __int8)IsBaseRegCloseKeyPresent(v23)
               && !(unsigned int)BaseRegGetVersion(v24, &v29)
               && v29 == 6;
            v26 = a4 & 0xFFFFFCFF;
            if ( v25 )
              v26 = a4;
            v13 = BaseRegOpenKey(v24, &DestinationString, v35, v26, v11);
            v28 = v13;
            if ( !v13 )
              *v11 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey(KeyHandle, &DestinationString, (__int64)v11, a6);
          v28 = v13;
        }
      }
    }
    goto LABEL_18;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
  {
LABEL_39:
    *v11 = hKey;
    v13 = 0;
    v28 = 0;
    goto LABEL_19;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v31);
  v28 = v13;
  if ( !v13 )
  {
    v9 = Handle;
    v10 = v31;
    goto LABEL_39;
  }
LABEL_18:
  v10 = v31;
  v9 = Handle;
LABEL_19:
  v32 = v9;
  if ( v9 )
  {
    if ( v9 == (HANDLE)-2147483644LL || v9 == (HANDLE)-2147483568LL || v9 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(&v32);
    }
    else
    {
      if ( ((unsigned __int8)v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v32, 2LL);
        v9 = v32;
      }
      v21 = NtClose(v9);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        v32 = 0LL;
    }
  }
  if ( v10 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v10 + 8))-- == 1 )
    {
      v19 = *(_QWORD **)(v10 + 16);
      v20 = v19[1];
      if ( v10 != v20 || *(_QWORD *)v10 != *v19 )
      {
        v8 = (HKEY *)v10;
        *(_QWORD *)(*(_QWORD *)(v10 + 16) + 8LL) = RemoveUnitFromList(v20, v10);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v28;
    }
  }
  return v13;
}
