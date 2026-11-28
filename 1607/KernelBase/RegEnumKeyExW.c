/*
 * XREFs of RegEnumKeyExW @ 0x18002C930
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180010D90 (FindPackagesByPackageFamily.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180015468 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18001B6F8 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegDeleteTreeW @ 0x180061980 (RegDeleteTreeW.c)
 *     SHRegEnumUSKeyW @ 0x180064270 (SHRegEnumUSKeyW.c)
 *     RegCopyTreeW @ 0x1800B3F30 (RegCopyTreeW.c)
 *     TelpReadUsersGroupPolicySetting @ 0x1800BF968 (TelpReadUsersGroupPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegEnumKeyOld @ 0x1800CCB00 (BaseRegEnumKeyOld.c)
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
  LPWSTR v11; // r12
  LPDWORD v12; // rdi
  LSTATUS v13; // esi
  __int64 v14; // rcx
  unsigned __int64 v15; // r12
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  LPDWORD v18; // rcx
  __int64 ClassesEnumTableAddressInternal; // rax
  int v20; // eax
  __int64 v21; // rdi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-78h]
  DWORD *v27; // [rsp+38h] [rbp-70h] BYREF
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
  v27 = 0LL;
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
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v27, &v28);
  v26 = v13;
  if ( !v13 )
  {
    v31 = 0;
    v14 = *lpcchName;
    LODWORD(v14) = v14 & 0x7FFFFFFF;
    if ( (unsigned int)v14 <= 0x7FFF )
      v32 = 2 * *(_WORD *)lpcchName;
    else
      v32 = -2;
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
      v13 = BaseRegEnumKeyOld(KeyHandle, Index, (__int64)lpftLastWriteTime);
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
  v18 = v27;
  lpReserved = v27;
  if ( v27 )
  {
    if ( v27 == (DWORD *)-2147483644LL || v27 == (DWORD *)-2147483568LL || v27 == (DWORD *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v27) )
        PerfRegCloseKey(&lpReserved);
    }
    else
    {
      if ( ((unsigned __int8)v27 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, lpReserved, 2LL);
        v18 = lpReserved;
      }
      v20 = NtClose(v18);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        lpReserved = 0LL;
    }
  }
  v21 = v28;
  if ( v28 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v21 + 16);
      v24 = v23[1];
      if ( v21 != v24 || *(_QWORD *)v21 != *v23 )
      {
        v10 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v24, v21);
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
