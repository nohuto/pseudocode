/*
 * XREFs of RegEnumValueW @ 0x18001D380
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180033398 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     DeleteAllKeyValues @ 0x180054DAC (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x180069960 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800B4A50 (DuplicateKey.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18001D5A0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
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
  PVOID Heap; // r12
  LPBYTE v11; // r13
  LSTATUS v12; // edi
  __int16 v13; // ax
  DWORD v14; // r14d
  unsigned __int64 v15; // r15
  __int64 v16; // r8
  HANDLE v17; // rcx
  HKEY *v18; // r14
  __int64 v19; // rsi
  unsigned __int64 v21; // r15
  LSTATUS v22; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  int v24; // eax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v28; // [rsp+40h] [rbp-88h]
  DWORD v29; // [rsp+44h] [rbp-84h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  __int64 v31; // [rsp+50h] [rbp-78h] BYREF
  int v32; // [rsp+58h] [rbp-70h] BYREF
  _WORD v33[4]; // [rsp+60h] [rbp-68h] BYREF
  LPWSTR v34; // [rsp+68h] [rbp-60h]
  DWORD v35; // [rsp+70h] [rbp-58h]
  __int64 v36; // [rsp+78h] [rbp-50h] BYREF
  void *v37; // [rsp+80h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v39; // [rsp+D8h] [rbp+10h]
  LPDWORD v40; // [rsp+E8h] [rbp+20h]

  v40 = lpcchValueName;
  v39 = dwIndex;
  KeyHandle = hKey;
  v37 = 0LL;
  Heap = 0LL;
  v36 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v37, &v36);
  v28 = v12;
  if ( !v12 )
  {
    v33[0] = 0;
    if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
      v13 = -2;
    else
      v13 = 2 * *(_WORD *)lpcchValueName;
    v33[1] = v13;
    v34 = lpValueName;
    LODWORD(v31) = 0;
    v29 = 0;
    if ( lpcbData )
    {
      v14 = *lpcbData;
      LODWORD(lpReserved) = *lpcbData;
    }
    else
    {
      v14 = 0;
      LODWORD(lpReserved) = 0;
    }
    v35 = v14;
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v12 = LocalBaseRegEnumValue(KeyHandle, v11, (__int64)&lpReserved, (__int64)&v31);
      v28 = v12;
LABEL_13:
      if ( !v12 && v11 && (v29 - 1 <= 1 || v29 == 7) && (unsigned int)lpReserved > 2 )
      {
        v16 = (unsigned int)lpReserved >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v16 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= *lpcbData )
            *(_WORD *)&v11[2 * v16] = 0;
        }
      }
      if ( v33[0] >= 2u )
        *v40 = (v33[0] >> 1) - 1;
      if ( lpcbData )
        *lpcbData = (unsigned int)lpReserved;
      if ( lpType )
        *lpType = v29;
      goto LABEL_24;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() )
      goto LABEL_13;
    v32 = 0;
    v21 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
      || (unsigned int)BaseRegGetVersion(v21, &v32)
      || (unsigned int)(v32 - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v21, v39, v33, &v29, v11, &lpReserved, &v31);
      v28 = v12;
      if ( v12 && v12 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_13;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Handle = Heap;
      if ( !Heap )
      {
        v12 = 8;
LABEL_40:
        v28 = v12;
        goto LABEL_24;
      }
      v22 = RemoteRegEnumValueWrapper(v21, v39, v33, &v29, Heap, &lpReserved, &v31);
      v28 = v22;
      if ( v22 && v22 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
      {
        if ( !v22 )
        {
          if ( (v29 - 1 <= 1 || v29 == 7) && (unsigned int)lpReserved >= 2 )
            LODWORD(lpReserved) = (_DWORD)lpReserved - 2;
          if ( (unsigned int)lpReserved > v14 )
            v28 = 13;
          else
            memcpy_0(v11, Heap, (unsigned int)lpReserved);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        v12 = v28;
        goto LABEL_13;
      }
    }
    v12 = 13;
    goto LABEL_40;
  }
LABEL_24:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v28;
  }
  v17 = v37;
  Handle = v37;
  v18 = 0LL;
  if ( v37 )
  {
    if ( v37 == (void *)-2147483644LL || v37 == (void *)-2147483568LL || v37 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v37 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v17 = Handle;
      }
      v24 = NtClose(v17);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        Handle = 0LL;
    }
  }
  v19 = v36;
  if ( v36 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v19 + 16);
      v27 = v26[1];
      if ( v19 != v27 || *(_QWORD *)v19 != *v26 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v27, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v28;
    }
  }
  return v12;
}
