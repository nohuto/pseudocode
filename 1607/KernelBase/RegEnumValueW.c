/*
 * XREFs of RegEnumValueW @ 0x18002BD90
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180010918 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     DeleteAllKeyValues @ 0x180061D78 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x18006C610 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800B3920 (DuplicateKey.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002C2A0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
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
  PVOID Heap; // r13
  LPBYTE v11; // r15
  LSTATUS v12; // edi
  __int16 v13; // ax
  DWORD v14; // r14d
  unsigned __int64 v15; // r12
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  LSTATUS v18; // eax
  __int64 v19; // rdx
  HANDLE v20; // rcx
  HKEY *v21; // r14
  __int64 ClassesEnumTableAddressInternal; // rax
  int v23; // eax
  __int64 v24; // rsi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v29; // [rsp+40h] [rbp-88h]
  DWORD v30; // [rsp+44h] [rbp-84h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  int v32; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v33[4]; // [rsp+58h] [rbp-70h] BYREF
  _WORD v34[4]; // [rsp+68h] [rbp-60h] BYREF
  LPWSTR v35; // [rsp+70h] [rbp-58h]
  void *v36; // [rsp+78h] [rbp-50h] BYREF
  __int64 v37[9]; // [rsp+80h] [rbp-48h] BYREF
  HKEY v38; // [rsp+D0h] [rbp+8h] BYREF
  DWORD v39; // [rsp+D8h] [rbp+10h]
  LPDWORD v40; // [rsp+E8h] [rbp+20h]

  v40 = lpcchValueName;
  v39 = dwIndex;
  v38 = hKey;
  v36 = 0LL;
  Heap = 0LL;
  v37[0] = 0LL;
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
  v12 = MapPredefinedHandleInternal(hKey, &v38, &v36, v37);
  v29 = v12;
  if ( !v12 )
  {
    v34[0] = 0;
    if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
      v13 = 2 * *(_WORD *)lpcchValueName;
    else
      v13 = -2;
    v34[1] = v13;
    v35 = lpValueName;
    v32 = 0;
    v30 = 0;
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
    v33[2] = v14;
    v15 = (unsigned __int64)v38;
    if ( ((unsigned __int8)v38 & 1) == 0 )
    {
      v12 = LocalBaseRegEnumValue(v38, v39, v34, &v30, v11, &lpReserved, &v32);
      v29 = v12;
LABEL_42:
      if ( !v12 && v11 && (v30 - 1 <= 1 || v30 == 7) && (unsigned int)lpReserved > 2 )
      {
        v19 = (unsigned int)lpReserved >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v19 - 1)] )
        {
          if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= v14 )
            *(_WORD *)&v11[2 * v19] = 0;
        }
      }
      if ( v34[0] >= 2u )
        *v40 = (v34[0] >> 1) - 1;
      if ( lpcbData )
        *lpcbData = (unsigned int)lpReserved;
      if ( lpType )
        *lpType = v30;
      goto LABEL_56;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      goto LABEL_42;
    v33[0] = 0;
    v17 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16)
      || (unsigned int)BaseRegGetVersion(v17, v33)
      || (unsigned int)(v33[0] - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v17, v39, v34, &v30, v11, &lpReserved, &v32);
      v29 = v12;
      if ( (v12 && v12 != 234 || (unsigned int)lpReserved <= 0x7FFF0000)
        && (v12 || !v11 || (unsigned int)lpReserved <= v14) )
      {
        goto LABEL_42;
      }
      v12 = 13;
      v29 = 13;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      Handle = Heap;
      if ( Heap )
      {
        v18 = RemoteRegEnumValueWrapper(v17, v39, v34, &v30, Heap, &lpReserved, &v32);
        v29 = v18;
        if ( v18 && v18 != 234 || (unsigned int)lpReserved <= 0x7FFF0000 )
        {
          if ( !v18 )
          {
            if ( (v30 - 1 <= 1 || v30 == 7) && (unsigned int)lpReserved >= 2 )
              LODWORD(lpReserved) = (_DWORD)lpReserved - 2;
            if ( (unsigned int)lpReserved > v14 )
              v29 = 13;
            else
              memcpy_0(v11, Heap, (unsigned int)lpReserved);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          Heap = 0LL;
          v12 = v29;
          goto LABEL_42;
        }
        v12 = 13;
      }
      else
      {
        v12 = 8;
      }
      v29 = v12;
    }
  }
LABEL_56:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = v29;
  }
  v20 = v36;
  Handle = v36;
  v21 = 0LL;
  if ( v36 )
  {
    if ( v36 == (void *)-2147483644LL || v36 == (void *)-2147483568LL || v36 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v36) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v36 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v20 = Handle;
      }
      v23 = NtClose(v20);
      if ( v23 < 0 )
        RtlNtStatusToDosError(v23);
      else
        Handle = 0LL;
    }
  }
  v24 = v37[0];
  if ( v37[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v24 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v24 + 16);
      v27 = v26[1];
      if ( v24 != v27 || *(_QWORD *)v24 != *v26 )
      {
        v21 = (HKEY *)v24;
        *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8LL) = RemoveUnitFromList(v27, v24);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v21 )
    {
      RegCloseKey(*v21);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      return v29;
    }
  }
  return v12;
}
