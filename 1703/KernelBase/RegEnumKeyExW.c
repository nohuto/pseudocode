/*
 * XREFs of RegEnumKeyExW @ 0x18003A670
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180018BF8 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18001ECE8 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18005AE54 (GetSpecificDynamicTimeZoneInformation.c)
 *     SHRegEnumUSKeyW @ 0x180067660 (SHRegEnumUSKeyW.c)
 *     TelpReadGroupPolicySetting @ 0x180074B40 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180074D60 (TelpReadMdmSetting.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     RegCopyTreeW @ 0x18007F2E0 (RegCopyTreeW.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegEnumKey @ 0x18003C520 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegEnumKeyExW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v10; // rbx
  LPWSTR v11; // r14
  LPDWORD v12; // r13
  LSTATUS v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  void *v18; // rcx
  __int64 v19; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v26; // [rsp+30h] [rbp-78h]
  HANDLE Handle; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h] BYREF
  int v29; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v30; // [rsp+50h] [rbp-58h]
  unsigned __int16 v31; // [rsp+58h] [rbp-50h] BYREF
  __int16 v32; // [rsp+5Ah] [rbp-4Eh]
  LPWSTR v33; // [rsp+60h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+B8h] [rbp+10h]
  LPDWORD v36; // [rsp+C8h] [rbp+20h]

  v36 = lpcchName;
  Index = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  v12 = lpcchClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v28);
  v26 = v13;
  if ( !v13 )
  {
    v31 = 0;
    v14 = *lpcchName;
    LODWORD(v14) = v14 & 0x7FFFFFFF;
    if ( (unsigned int)v14 > 0x7FFF )
      v32 = -2;
    else
      v32 = 2 * *(_WORD *)lpcchName;
    v33 = lpName;
    if ( v11 )
    {
      LOWORD(v29) = 0;
      HIWORD(v29) = 2 * *(_WORD *)v12;
      v30 = v11;
    }
    else
    {
      v29 = 0;
      v30 = 0LL;
    }
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
      {
        v13 = RemoteRegEnumKeyWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, Index, &v31, &v29, lpftLastWriteTime);
        v26 = v13;
      }
    }
    else
    {
      v13 = LocalBaseRegEnumKey(KeyHandle, Index, (__int64)lpftLastWriteTime);
      v26 = v13;
    }
    v16 = v31;
    if ( v31 >= 2u )
    {
      v16 = v31 - 2;
      v31 -= 2;
    }
    v17 = v29;
    if ( (unsigned __int16)v29 >= 2u )
    {
      v17 = v29 - 2;
      LOWORD(v29) = v29 - 2;
    }
    if ( !v13 )
      *lpcchName = v16 >> 1;
    if ( v12 )
      *v12 = v17 >> 1;
  }
  v18 = Handle;
  lpReserved = (LPDWORD)Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&lpReserved);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, lpReserved, 2LL);
        v18 = lpReserved;
      }
      v24 = NtClose(v18);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        lpReserved = 0LL;
    }
  }
  v19 = v28;
  if ( v28 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v19 + 16);
      v23 = v22[1];
      if ( v19 != v23 || *(_QWORD *)v19 != *v22 )
      {
        v10 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v23, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v26;
    }
  }
  return v13;
}
