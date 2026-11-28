/*
 * XREFs of RegQueryValueExW @ 0x18001F640
 * Callers:
 *     GetAppModelVersion @ 0x180004680 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180005770 (IncrementPackageStatusVersion.c)
 *     GetPackageInstallTime @ 0x180005FE0 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180007278 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180007698 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x180007988 (GetFirstAndLastEntryValues.c)
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x1800230FC (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x1800231CC (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180023208 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x1800232FC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1800299AC (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z @ 0x180029A90 (-RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18002CF4C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180032FE0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800331DC (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180034C70 (GetPackageStatus.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180035060 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageVolumeSisPath @ 0x18003A790 (GetPackageVolumeSisPath.c)
 *     IsInternetESCEnabled @ 0x180071580 (IsInternetESCEnabled.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18009B148 (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18001FD30 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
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
  LPBYTE v9; // r14
  LPDWORD v10; // rbx
  ULONG v11; // edi
  int inited; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // r15
  unsigned int v15; // edx
  DWORD v16; // r8d
  HANDLE v17; // rcx
  __int64 v18; // rbx
  __int64 v20; // r9
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v26; // [rsp+30h] [rbp-68h]
  DWORD v27; // [rsp+34h] [rbp-64h] BYREF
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
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
  v26 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v26 = v11;
    }
    else
    {
      DestinationString.Length += 2;
      LODWORD(v28) = 0;
      if ( v10 )
        LODWORD(v34) = *v10;
      else
        LODWORD(v34) = 0;
      v14 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v11 = LocalBaseRegQueryValue(KeyHandle, &DestinationString, (__int64)&v34, (__int64)&v28);
        v26 = v11;
LABEL_10:
        v15 = v34;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
        goto LABEL_10;
      v11 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v27, v9, &v34, &v28);
      v26 = v11;
      if ( v11 )
      {
        if ( v11 != 234 )
          goto LABEL_10;
      }
      v15 = v34;
      if ( (unsigned int)v34 <= 0x7FFF0000 )
      {
LABEL_11:
        if ( v11 || !v9 )
        {
          v16 = v27;
        }
        else
        {
          v16 = v27;
          if ( (v27 - 1 <= 1 || v27 == 7) && v15 > 2 )
          {
            v20 = v15 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v20 - 1)] )
            {
              if ( (unsigned __int64)v15 + 2 <= *v10 )
                *(_WORD *)&v9[2 * v20] = 0;
            }
          }
        }
        if ( v10 )
          *v10 = v15;
        if ( lpType )
          *lpType = v16;
        goto LABEL_21;
      }
      v11 = 13;
      v26 = 13;
    }
  }
LABEL_21:
  v17 = Handle;
  v29 = Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v29);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v29, 2LL);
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
  return v11;
}
