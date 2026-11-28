/*
 * XREFs of RegEnumValueW @ 0x18003D6F0
 * Callers:
 *     DeleteAllKeyValues @ 0x18001CCB4 (DeleteAllKeyValues.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003B944 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     SHRegEnumUSValueW @ 0x180075540 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800C9168 (DuplicateKey.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800CF3A0 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     LocalBaseRegEnumValue @ 0x18003D910 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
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
  PVOID Heap; // r13
  LPBYTE v12; // r14
  LPDWORD v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  LSTATUS v16; // esi
  __int16 v17; // ax
  DWORD v18; // eax
  unsigned __int64 v19; // r12
  DWORD v20; // r8d
  HANDLE v21; // rcx
  __int64 v22; // rdi
  __int64 v24; // r9
  __int64 v25; // rcx
  unsigned __int64 v26; // r12
  LSTATUS v27; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  int v29; // eax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  LSTATUS v33; // [rsp+40h] [rbp-88h]
  DWORD v34; // [rsp+44h] [rbp-84h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  __int64 v36; // [rsp+50h] [rbp-78h] BYREF
  int v37; // [rsp+58h] [rbp-70h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-68h]
  DWORD v39; // [rsp+64h] [rbp-64h]
  _WORD v40[4]; // [rsp+68h] [rbp-60h] BYREF
  LPWSTR v41; // [rsp+70h] [rbp-58h]
  void *v42; // [rsp+78h] [rbp-50h] BYREF
  __int64 v43[9]; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v45; // [rsp+D8h] [rbp+10h]
  LPDWORD v46; // [rsp+E8h] [rbp+20h]

  v46 = lpcchValueName;
  v45 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v42 = 0LL;
  Heap = 0LL;
  v43[0] = 0LL;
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
  v16 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v42, v43);
  v33 = v16;
  if ( v16 )
    goto LABEL_32;
  v40[0] = 0;
  if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
    v17 = -2;
  else
    v17 = 2 * *(_WORD *)lpcchValueName;
  v40[1] = v17;
  v41 = lpValueName;
  LODWORD(v36) = 0;
  v34 = 0;
  if ( v13 )
    v18 = *v13;
  else
    v18 = 0;
  LODWORD(lpReserved) = v18;
  v38 = v18;
  v39 = v18;
  v19 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
      goto LABEL_12;
    v37 = 0;
    v26 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v25)
      || (unsigned int)BaseRegGetVersion(v26, &v37)
      || (unsigned int)(v37 - 5) <= 5 )
    {
      v16 = RemoteRegEnumValueWrapper(v26, v45, v40, &v34, v12, &lpReserved, &v36);
      v33 = v16;
      if ( v16 && v16 != 234 )
        goto LABEL_12;
      v14 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_13;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Handle = Heap;
      if ( !Heap )
      {
        v16 = 8;
LABEL_63:
        v33 = v16;
LABEL_32:
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v16 = v33;
        }
        goto LABEL_22;
      }
      v27 = RemoteRegEnumValueWrapper(v26, v45, v40, &v34, Heap, &lpReserved, &v36);
      v33 = v27;
      if ( v27 && v27 != 234 )
      {
        LODWORD(v14) = (_DWORD)lpReserved;
LABEL_47:
        if ( !v27 )
        {
          if ( (v34 - 1 <= 1 || v34 == 7) && (unsigned int)v14 >= 2 )
          {
            LODWORD(v14) = v14 - 2;
            LODWORD(lpReserved) = v14;
          }
          if ( (unsigned int)v14 > v38 )
            v33 = 13;
          else
            memcpy_0(v12, Heap, (unsigned int)v14);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v16 = v33;
        goto LABEL_12;
      }
      v14 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_47;
    }
    v16 = 13;
    goto LABEL_63;
  }
  v16 = LocalBaseRegEnumValue(KeyHandle, v12, (__int64)&lpReserved, (__int64)&v36);
  v33 = v16;
LABEL_12:
  v14 = (unsigned int)lpReserved;
LABEL_13:
  if ( !v16 && v12 )
  {
    v20 = v34;
    if ( (v34 - 1 <= 1 || v34 == 7) && (unsigned int)v14 > 2 )
    {
      v24 = (unsigned int)v14 >> 1;
      if ( *(_WORD *)&v12[2 * (unsigned int)(v24 - 1)] )
      {
        if ( (unsigned __int64)(unsigned int)v14 + 2 <= *v13 )
          *(_WORD *)&v12[2 * v24] = 0;
      }
    }
  }
  else
  {
    v20 = v34;
  }
  if ( v40[0] >= 2u )
    *lpcchValueName = (v40[0] >> 1) - 1;
  if ( v13 )
    *v13 = v14;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_32;
  *lpType = v20;
LABEL_22:
  v21 = v42;
  Handle = v42;
  if ( v42 )
  {
    if ( v42 == (void *)-2147483644LL || v42 == (void *)-2147483568LL || v42 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v42) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v42 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v42, v14);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, (__int64)Handle, 2);
        v21 = Handle;
      }
      v29 = NtClose(v21);
      if ( v29 < 0 )
        RtlNtStatusToDosError(v29);
      else
        Handle = 0LL;
    }
  }
  v22 = v43[0];
  if ( v43[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v22 + 8))-- == 1 )
    {
      v31 = *(_QWORD **)(v22 + 16);
      v32 = v31[1];
      if ( v22 != v32 || *(_QWORD *)v22 != *v31 )
      {
        v10 = (HKEY *)v22;
        *(_QWORD *)(*(_QWORD *)(v22 + 16) + 8LL) = RemoveUnitFromList(v32, v22);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v33;
    }
  }
  return v16;
}
