/*
 * XREFs of RegQueryValueExW @ 0x18002D5E0
 * Callers:
 *     GetAppModelVersion @ 0x180004470 (GetAppModelVersion.c)
 *     IncrementPackageStatusVersion @ 0x180007D50 (IncrementPackageStatusVersion.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180009158 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     GetPackageVolumeSisPath @ 0x18000A600 (GetPackageVolumeSisPath.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000D130 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     GetPackageStatus @ 0x18000E070 (GetPackageStatus.c)
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x18000EA88 (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 *     ?RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z @ 0x18000EB6C (-RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000F698 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180010BB8 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180010FCC (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18001B6F8 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x1800203E8 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x180020EEC (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180020FE8 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180021024 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18002111C (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x180056A20 (QueryValueInternalW.c)
 *     NullTerminateRegExpandSzString @ 0x1800594E4 (NullTerminateRegExpandSzString.c)
 *     GetFirstAndLastEntryValues @ 0x180071B08 (GetFirstAndLastEntryValues.c)
 *     IsInternetESCEnabled @ 0x1800743E0 (IsInternetESCEnabled.c)
 *     GetPackageInstallTime @ 0x1800B9550 (GetPackageInstallTime.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002DD60 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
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
  LPDWORD v10; // rdi
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // r14d
  unsigned __int64 v15; // r12
  unsigned int v16; // edx
  DWORD v17; // r8d
  __int64 v18; // r9
  HANDLE v19; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  int v21; // eax
  __int64 v22; // rdi
  _QWORD *v24; // rax
  __int64 v25; // rcx
  LSTATUS v27; // [rsp+30h] [rbp-78h]
  DWORD v28; // [rsp+34h] [rbp-74h] BYREF
  int v29; // [rsp+38h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-68h] BYREF
  void *v31; // [rsp+48h] [rbp-60h] BYREF
  __int64 v32; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HKEY v34; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v36; // [rsp+C8h] [rbp+20h]

  v36 = lpType;
  v34 = hKey;
  v8 = 0LL;
  v28 = 0;
  v31 = 0LL;
  v32 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &v34, &v31, &v32);
  v27 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v27 = v11;
      goto LABEL_36;
    }
    DestinationString.Length += 2;
    v29 = 0;
    if ( v10 )
    {
      v14 = *v10;
      v35 = *v10;
    }
    else
    {
      v14 = 0;
      v35 = 0;
    }
    LODWORD(Handle) = v14;
    v15 = (unsigned __int64)v34;
    if ( ((unsigned __int8)v34 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
      {
        v11 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v28, v9, &v35, &v29);
        v27 = v11;
        if ( !v11 || v11 == 234 )
        {
          v16 = v35;
          if ( v35 > 0x7FFF0000 )
          {
            v11 = 13;
            v27 = 13;
            goto LABEL_36;
          }
        }
        else
        {
          v16 = v35;
        }
        if ( v11 )
          goto LABEL_31;
        if ( v9 && v16 > v14 )
        {
          v11 = 13;
          v27 = 13;
          goto LABEL_36;
        }
LABEL_23:
        if ( !v11 && v9 )
        {
          v17 = v28;
          if ( (v28 - 1 <= 1 || v28 == 7) && v16 > 2 )
          {
            v18 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v18 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= v14 )
                *(_WORD *)&v9[2 * v18] = 0;
            }
          }
          goto LABEL_32;
        }
LABEL_31:
        v17 = v28;
LABEL_32:
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v17;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = LocalBaseRegQueryValue(v34, &DestinationString, &v28, v9, &v35, &v29);
      v27 = v11;
    }
    v16 = v35;
    goto LABEL_23;
  }
LABEL_36:
  v19 = v31;
  Handle = v31;
  if ( v31 )
  {
    if ( v31 == (void *)-2147483644LL || v31 == (void *)-2147483568LL || v31 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v31) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v31 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v19 = Handle;
      }
      v21 = NtClose(v19);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        Handle = 0LL;
    }
  }
  v22 = v32;
  if ( v32 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v22 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v22 + 16);
      v25 = v24[1];
      if ( v22 != v25 || *(_QWORD *)v22 != *v24 )
      {
        v8 = (HKEY *)v22;
        *(_QWORD *)(*(_QWORD *)(v22 + 16) + 8LL) = RemoveUnitFromList(v25, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v27;
    }
  }
  return v11;
}
