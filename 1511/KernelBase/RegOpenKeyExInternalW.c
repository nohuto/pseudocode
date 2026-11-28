/*
 * XREFs of RegOpenKeyExInternalW @ 0x18001F380
 * Callers:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000375C (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetAppModelVersion @ 0x180004680 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180005770 (IncrementPackageStatusVersion.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180006088 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180007278 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180007580 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180007698 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18001F350 (RegOpenKeyExW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18002301C (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800233AC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18002CF4C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18002D00C (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x18002D11C (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x18002D378 (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E5B0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002F2DC (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002F758 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180032FE0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800331DC (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180034C70 (GetPackageStatus.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180037ACC (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18003A100 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     GetPackageVolumeSisPath @ 0x18003A790 (GetPackageVolumeSisPath.c)
 *     RegDeleteKeyValueW @ 0x1800547E0 (RegDeleteKeyValueW.c)
 *     RegDeleteTreeW @ 0x180054840 (RegDeleteTreeW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18005F890 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006FBA8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     IsInternetESCEnabled @ 0x180071580 (IsInternetESCEnabled.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A13F0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800B4A50 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800B5060 (RegCopyTreeW.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  unsigned int v6; // r13d
  const WCHAR *v7; // rbx
  HKEY *v9; // r15
  HANDLE v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  LSTATUS result; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 ClassesEnumTableAddressInternal; // rax
  __int16 v25; // [rsp+30h] [rbp-68h] BYREF
  int v26; // [rsp+34h] [rbp-64h]
  int v27; // [rsp+38h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v30; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+B0h] [rbp+18h]

  v33 = a3;
  KeyHandle = hKey;
  v6 = a4;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v25 = 0;
    v7 = (const WCHAR *)&v25;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v26 = 1010;
      goto LABEL_17;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v29);
    v26 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v26 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v27 = 0;
            v23 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v22)
              || (unsigned int)BaseRegGetVersion(v23, &v27)
              || v27 != 6 )
            {
              v6 &= 0xFFFFFCFF;
            }
            v13 = BaseRegOpenKey(v23, &DestinationString, v33, v6, v12);
            v26 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey(KeyHandle, &DestinationString, (__int64)v12, a6);
          v26 = v13;
        }
      }
    }
    goto LABEL_16;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
  {
LABEL_37:
    *v12 = hKey;
    v13 = 0;
    v26 = 0;
    goto LABEL_17;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v29);
  v26 = v13;
  if ( !v13 )
  {
    v10 = Handle;
    v11 = v29;
    goto LABEL_37;
  }
LABEL_16:
  v11 = v29;
  v10 = Handle;
LABEL_17:
  v30 = v10;
  if ( v10 )
  {
    if ( v10 == (HANDLE)-2147483644LL || v10 == (HANDLE)-2147483568LL || v10 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        PerfRegCloseKey(&v30);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v30, 2LL);
        v10 = v30;
      }
      v21 = NtClose(v10);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        v30 = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v19 = *(_QWORD **)(v11 + 16);
      v20 = v19[1];
      if ( v11 != v20 || *(_QWORD *)v11 != *v19 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = RemoveUnitFromList(v20, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v26;
    }
  }
  return v13;
}
