/*
 * XREFs of RegOpenKeyExInternalW @ 0x18002D280
 * Callers:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800024E0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetAppModelVersion @ 0x180004470 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180007D50 (IncrementPackageStatusVersion.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180009158 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     GetPackageVolumeSisPath @ 0x18000A600 (GetPackageVolumeSisPath.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000AD5C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000B378 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CC88 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000D130 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageStatus @ 0x18000E070 (GetPackageStatus.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18000F018 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18000F42C (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000F698 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180010BB8 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180010FCC (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180011098 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800117F8 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180011D94 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18001B6F8 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18002D250 (RegOpenKeyExW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180030CEC (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     RegDeleteTreeW @ 0x180061980 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x180061E60 (RegDeleteKeyValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006323C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x1800719F0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x1800743E0 (IsInternetESCEnabled.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A0560 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800B3920 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800B3F30 (RegCopyTreeW.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800B944C (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     TelpReadUsersGroupPolicySetting @ 0x1800BF968 (TelpReadUsersGroupPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegOpenKeyInternal @ 0x1800CC758 (BaseRegOpenKeyInternal.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(HKEY hKey, PCWSTR SourceString, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  unsigned int v5; // r13d
  const WCHAR *v6; // r12
  HKEY *v8; // r14
  HANDLE v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // r15
  LSTATUS result; // eax
  ULONG v13; // ebx
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 ClassesEnumTableAddressInternal; // rax
  int v20; // eax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int16 v24; // [rsp+40h] [rbp-68h] BYREF
  int v25; // [rsp+44h] [rbp-64h]
  int v26; // [rsp+48h] [rbp-60h] BYREF
  void *v27; // [rsp+50h] [rbp-58h] BYREF
  __int64 v28; // [rsp+58h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-40h] BYREF
  HKEY v31; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h]

  v32 = a3;
  v31 = hKey;
  v5 = a4;
  v6 = SourceString;
  v8 = 0LL;
  v9 = 0LL;
  v27 = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v11 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v24 = 0;
    v6 = (const WCHAR *)&v24;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v6 && *v6 )
  {
    if ( !v6 )
    {
      v13 = 1010;
      v25 = 1010;
      goto LABEL_32;
    }
    v13 = MapPredefinedHandleInternal(hKey, &v31, &v27, &v28);
    v25 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited >= 0 )
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)v31;
        if ( ((unsigned __int8)v31 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v26 = 0;
            v18 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v17)
              || (unsigned int)BaseRegGetVersion(v18, &v26)
              || v26 != 6 )
            {
              v5 &= 0xFFFFFCFF;
            }
            v13 = BaseRegOpenKey(v18, &DestinationString, v32, v5, v11);
            v25 = v13;
            if ( !v13 )
              *v11 |= 1uLL;
          }
        }
        else
        {
          v13 = BaseRegOpenKeyInternal(v31, &DestinationString, v32, v5);
          v25 = v13;
        }
      }
      else
      {
        v13 = RtlNtStatusToDosError(inited);
        v25 = v13;
      }
    }
    goto LABEL_31;
  }
  if ( hKey != HKEY_CLASSES_ROOT )
  {
    result = RegCloseKey(hKey);
    if ( result )
      return result;
    v13 = MapPredefinedHandleInternal(hKey, 0LL, &v27, &v28);
    v25 = v13;
    if ( !v13 )
    {
      v9 = v27;
      v10 = v28;
      goto LABEL_16;
    }
LABEL_31:
    v10 = v28;
    v9 = v27;
    goto LABEL_32;
  }
LABEL_16:
  *v11 = hKey;
  v13 = 0;
  v25 = 0;
LABEL_32:
  Handle = v9;
  if ( v9 )
  {
    if ( v9 == (HANDLE)-2147483644LL || v9 == (HANDLE)-2147483568LL || v9 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v9 = Handle;
      }
      v20 = NtClose(v9);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        Handle = 0LL;
    }
  }
  if ( v10 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v10 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v10 + 16);
      v23 = v22[1];
      if ( v10 != v23 || *(_QWORD *)v10 != *v22 )
      {
        v8 = (HKEY *)v10;
        *(_QWORD *)(*(_QWORD *)(v10 + 16) + 8LL) = RemoveUnitFromList(v23, v10);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v25;
    }
  }
  return v13;
}
