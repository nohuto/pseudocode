/*
 * XREFs of RegEnumValueW @ 0x1800395A0
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180016F18 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     SHRegEnumUSValueW @ 0x18006D900 (SHRegEnumUSValueW.c)
 *     DeleteAllKeyValues @ 0x18007AA0C (DeleteAllKeyValues.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x1800397B0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v10; // rbx
  PVOID Heap; // r15
  LPBYTE v12; // r14
  LPDWORD v13; // r12
  LSTATUS v14; // esi
  __int16 v15; // ax
  DWORD v16; // eax
  unsigned __int64 v17; // r13
  unsigned int v18; // edx
  DWORD v19; // r8d
  __int64 v20; // r9
  HANDLE v21; // rcx
  __int64 v22; // rdi
  unsigned __int64 v24; // r13
  LSTATUS v25; // eax
  unsigned int v26; // edx
  __int64 ClassesEnumTableAddressInternal; // rax
  int v28; // eax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  LSTATUS v32; // [rsp+40h] [rbp-88h]
  DWORD v33; // [rsp+44h] [rbp-84h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  __int64 v35; // [rsp+50h] [rbp-78h] BYREF
  int v36; // [rsp+58h] [rbp-70h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-68h]
  DWORD v38; // [rsp+64h] [rbp-64h]
  _WORD v39[4]; // [rsp+68h] [rbp-60h] BYREF
  LPWSTR v40; // [rsp+70h] [rbp-58h]
  void *v41; // [rsp+78h] [rbp-50h] BYREF
  __int64 v42[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v44; // [rsp+D8h] [rbp+10h]
  LPDWORD v45; // [rsp+E8h] [rbp+20h]

  v45 = lpcchValueName;
  v44 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v41 = 0LL;
  Heap = 0LL;
  v42[0] = 0LL;
  if ( lpReserved )
    return 87;
  v12 = lpData;
  v13 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v41, v42);
  v32 = v14;
  if ( v14 )
    goto LABEL_30;
  v39[0] = 0;
  if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
    v15 = -2;
  else
    v15 = 2 * *(_WORD *)lpcchValueName;
  v39[1] = v15;
  v40 = lpValueName;
  LODWORD(v35) = 0;
  v33 = 0;
  if ( v13 )
    v16 = *v13;
  else
    v16 = 0;
  LODWORD(lpReserved) = v16;
  v37 = v16;
  v38 = v16;
  v17 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
      goto LABEL_13;
    v36 = 0;
    v24 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
      || (unsigned int)BaseRegGetVersion(v24, &v36)
      || (unsigned int)(v36 - 5) <= 5 )
    {
      v14 = RemoteRegEnumValueWrapper(v24, v44, v39, &v33, v12, &lpReserved, &v35);
      v32 = v14;
      if ( v14 && v14 != 234 )
        goto LABEL_13;
      v18 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_14;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Handle = Heap;
      if ( !Heap )
      {
        v14 = 8;
LABEL_61:
        v32 = v14;
LABEL_30:
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v14 = v32;
        }
        goto LABEL_25;
      }
      v25 = RemoteRegEnumValueWrapper(v24, v44, v39, &v33, Heap, &lpReserved, &v35);
      v32 = v25;
      if ( v25 && v25 != 234 )
      {
        v26 = (unsigned int)lpReserved;
LABEL_45:
        if ( !v25 )
        {
          if ( (v33 - 1 <= 1 || v33 == 7) && v26 >= 2 )
          {
            v26 -= 2;
            LODWORD(lpReserved) = v26;
          }
          if ( v26 > v37 )
            v32 = 13;
          else
            memcpy_0(v12, Heap, v26);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v14 = v32;
        goto LABEL_13;
      }
      v26 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_45;
    }
    v14 = 13;
    goto LABEL_61;
  }
  v14 = LocalBaseRegEnumValue(KeyHandle, v12, (__int64)&lpReserved, (__int64)&v35);
  v32 = v14;
LABEL_13:
  v18 = (unsigned int)lpReserved;
LABEL_14:
  if ( v14 || !v12 )
  {
    v19 = v33;
  }
  else
  {
    v19 = v33;
    if ( (v33 - 1 <= 1 || v33 == 7) && v18 > 2 )
    {
      v20 = v18 >> 1;
      if ( *(_WORD *)&v12[2 * (unsigned int)(v20 - 1)] )
      {
        if ( (unsigned __int64)v18 + 2 <= *v13 )
          *(_WORD *)&v12[2 * v20] = 0;
      }
    }
  }
  if ( v39[0] >= 2u )
    *lpcchValueName = (v39[0] >> 1) - 1;
  if ( v13 )
    *v13 = v18;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_30;
  *lpType = v19;
LABEL_25:
  v21 = v41;
  Handle = v41;
  if ( v41 )
  {
    if ( v41 == (void *)-2147483644LL || v41 == (void *)-2147483568LL || v41 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v41 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v21 = Handle;
      }
      v28 = NtClose(v21);
      if ( v28 < 0 )
        RtlNtStatusToDosError(v28);
      else
        Handle = 0LL;
    }
  }
  v22 = v42[0];
  if ( v42[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v22 + 8))-- == 1 )
    {
      v30 = *(_QWORD **)(v22 + 16);
      v31 = v30[1];
      if ( v22 != v31 || *(_QWORD *)v22 != *v30 )
      {
        v10 = (HKEY *)v22;
        *(_QWORD *)(*(_QWORD *)(v22 + 16) + 8LL) = RemoveUnitFromList(v31, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v32;
    }
  }
  return v14;
}
