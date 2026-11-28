/*
 * XREFs of RegOpenKeyExInternalW @ 0x18003EFD0
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 *     DestroyRegistryTree @ 0x180002990 (DestroyRegistryTree.c)
 *     AddPackageToFamilyXref @ 0x180002A50 (AddPackageToFamilyXref.c)
 *     GetAppModelVersion @ 0x180003130 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180007100 (IncrementPackageStatusVersion.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800085D8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x18001DB20 (RegDeleteKeyValueW.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180021FC0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800220D4 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18003A9E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18003B100 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18003EFA0 (RegOpenKeyExW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180049F6C (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18004FA8C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18004FB54 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800508B0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18005114C (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180051D70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180052F90 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetPackageVolumeSisPath @ 0x180057B50 (GetPackageVolumeSisPath.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180060164 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006D3C8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077450 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     TelpReadGroupPolicySetting @ 0x18007A400 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18007A620 (TelpReadMdmSetting.c)
 *     IsInternetESCEnabled @ 0x18007F2F0 (IsInternetESCEnabled.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B3ECC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800C9168 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800C9770 (RegCopyTreeW.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CFB58 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800D18C8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18003FEC0 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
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
  __int64 v9; // rcx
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
  __int64 v32; // [rsp+50h] [rbp-48h] BYREF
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
    v9 = (__int64)Handle;
    v10 = v31;
    goto LABEL_39;
  }
LABEL_18:
  v10 = v31;
  v9 = (__int64)Handle;
LABEL_19:
  v32 = v9;
  if ( v9 )
  {
    if ( v9 == -2147483644 || v9 == -2147483568 || v9 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(&v32);
    }
    else
    {
      if ( (v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v9, SourceString);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v32, 2);
        v9 = v32;
      }
      v21 = NtClose((HANDLE)v9);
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
