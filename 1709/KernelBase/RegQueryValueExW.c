/*
 * XREFs of RegQueryValueExW @ 0x18003F2B0
 * Callers:
 *     GetAppModelVersion @ 0x180003130 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180007100 (IncrementPackageStatusVersion.c)
 *     AddExtensionProgId @ 0x180008D80 (AddExtensionProgId.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800220D4 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x1800223C0 (GetFirstAndLastEntryValues.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18004DB10 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18004DB48 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18004DD08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004E340 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18004FA8C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18005114C (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180051D70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180052F90 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageVolumeSisPath @ 0x180057B50 (GetPackageVolumeSisPath.c)
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x1800774E0 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     IsInternetESCEnabled @ 0x18007F2F0 (IsInternetESCEnabled.c)
 *     QueryValueInternalW @ 0x1800C9C2C (QueryValueInternalW.c)
 *     GetPackageInstallTime @ 0x1800CFD30 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800D18C8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4228 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18003FA10 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rsi
  LPBYTE v9; // r15
  LPDWORD v10; // rbx
  __int64 v11; // rdx
  ULONG v12; // edi
  int inited; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // r12
  unsigned int v16; // r8d
  HANDLE v17; // rcx
  __int64 v18; // rbx
  __int64 v20; // r9
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v26; // [rsp+30h] [rbp-68h]
  unsigned int v27; // [rsp+34h] [rbp-64h] BYREF
  __int64 v28; // [rsp+38h] [rbp-60h] BYREF
  HANDLE v29; // [rsp+40h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  __int64 v31; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v35; // [rsp+B8h] [rbp+20h]

  v35 = lpType;
  KeyHandle = hKey;
  v8 = 0LL;
  v27 = 0;
  Handle = 0LL;
  v31 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v12 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
  v26 = v12;
  if ( !v12 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v12 = RtlNtStatusToDosError(inited);
      v26 = v12;
    }
    else
    {
      DestinationString.Length += 2;
      LODWORD(v28) = 0;
      if ( v10 )
        LODWORD(v34) = *v10;
      else
        LODWORD(v34) = 0;
      v15 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v12 = LocalBaseRegQueryValue(KeyHandle, &DestinationString, (__int64)&v34, (__int64)&v28);
        v26 = v12;
LABEL_10:
        v16 = v34;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
        goto LABEL_10;
      v12 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v27, v9, &v34, &v28);
      v26 = v12;
      if ( v12 )
      {
        if ( v12 != 234 )
          goto LABEL_10;
      }
      v16 = v34;
      if ( (unsigned int)v34 <= 0x7FFF0000 )
      {
LABEL_11:
        if ( v12 || !v9 )
        {
          v11 = v27;
        }
        else
        {
          v11 = v27;
          if ( (v27 - 1 <= 1 || v27 == 7) && v16 > 2 )
          {
            v20 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v20 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= *v10 )
                *(_WORD *)&v9[2 * v20] = 0;
            }
          }
        }
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v11;
        goto LABEL_21;
      }
      v12 = 13;
      v26 = 13;
    }
  }
LABEL_21:
  v17 = Handle;
  v29 = Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v29);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(Handle, v11);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, (__int64)v29, 2);
        v17 = v29;
      }
      v24 = NtClose(v17);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        v29 = 0LL;
    }
  }
  v18 = v31;
  if ( v31 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v18 + 16);
      v23 = v22[1];
      if ( v18 != v23 || *(_QWORD *)v18 != *v22 )
      {
        v8 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v23, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v26;
    }
  }
  return v12;
}
