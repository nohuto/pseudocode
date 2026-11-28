/*
 * XREFs of RegEnumKeyExW @ 0x18003E660
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800220D4 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x18004F7F8 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180065218 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     SHRegEnumUSKeyW @ 0x18006F680 (SHRegEnumUSKeyW.c)
 *     TelpReadGroupPolicySetting @ 0x18007A400 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x18007A620 (TelpReadMdmSetting.c)
 *     RegCopyTreeW @ 0x1800C9770 (RegCopyTreeW.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     LocalBaseRegEnumKey @ 0x180040730 (LocalBaseRegEnumKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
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
  __int64 v13; // rdx
  LSTATUS v14; // esi
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  void *v19; // rcx
  __int64 v20; // rdi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v27; // [rsp+30h] [rbp-78h]
  HANDLE Handle; // [rsp+38h] [rbp-70h] BYREF
  __int64 v29; // [rsp+40h] [rbp-68h] BYREF
  int v30; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v31; // [rsp+50h] [rbp-58h]
  unsigned __int16 v32; // [rsp+58h] [rbp-50h] BYREF
  __int16 v33; // [rsp+5Ah] [rbp-4Eh]
  LPWSTR v34; // [rsp+60h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+B8h] [rbp+10h]
  LPDWORD v37; // [rsp+C8h] [rbp+20h]

  v37 = lpcchName;
  Index = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  Handle = 0LL;
  v29 = 0LL;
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
  v14 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v29);
  v27 = v14;
  if ( !v14 )
  {
    v32 = 0;
    v15 = *lpcchName;
    LODWORD(v15) = v15 & 0x7FFFFFFF;
    if ( (unsigned int)v15 > 0x7FFF )
      v33 = -2;
    else
      v33 = 2 * *(_WORD *)lpcchName;
    v34 = lpName;
    if ( v11 )
    {
      LOWORD(v30) = 0;
      HIWORD(v30) = 2 * *(_WORD *)v12;
      v31 = v11;
    }
    else
    {
      v30 = 0;
      v31 = 0LL;
    }
    v16 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
      {
        v14 = RemoteRegEnumKeyWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, Index, &v32, &v30, lpftLastWriteTime);
        v27 = v14;
      }
    }
    else
    {
      v14 = LocalBaseRegEnumKey(KeyHandle, Index, (__int64)lpftLastWriteTime);
      v27 = v14;
    }
    v17 = v32;
    if ( v32 >= 2u )
    {
      v17 = v32 - 2;
      v32 -= 2;
    }
    v18 = v30;
    if ( (unsigned __int16)v30 >= 2u )
    {
      v18 = v30 - 2;
      LOWORD(v30) = v30 - 2;
    }
    if ( !v14 )
      *lpcchName = v17 >> 1;
    if ( v12 )
      *v12 = v18 >> 1;
  }
  v19 = Handle;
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
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(Handle, v13);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, (__int64)lpReserved, 2);
        v19 = lpReserved;
      }
      v25 = NtClose(v19);
      if ( v25 < 0 )
        RtlNtStatusToDosError(v25);
      else
        lpReserved = 0LL;
    }
  }
  v20 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v20 + 16);
      v24 = v23[1];
      if ( v20 != v24 || *(_QWORD *)v20 != *v23 )
      {
        v10 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v24, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v27;
    }
  }
  return v14;
}
