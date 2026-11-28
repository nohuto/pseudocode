/*
 * XREFs of RegQueryValueExA @ 0x18003D120
 * Callers:
 *     QueryValueInternalA @ 0x18005E5B4 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18001FFF8 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18003FA10 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180069D74 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180072A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  WCHAR *Heap; // r12
  CHAR *v8; // r14
  LPDWORD v9; // rsi
  ULONG v10; // edi
  int inited; // eax
  __int64 v12; // rcx
  int v13; // r15d
  unsigned __int64 v14; // r13
  ULONG v15; // r13d
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  int v18; // eax
  void *v19; // rcx
  HKEY *v20; // r14
  __int64 v21; // rsi
  __int64 ClassesEnumTableAddressInternal; // rax
  int v24; // eax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  LSTATUS v28; // [rsp+30h] [rbp-88h]
  DWORD v29; // [rsp+34h] [rbp-84h] BYREF
  int v30; // [rsp+38h] [rbp-80h] BYREF
  ULONG v31[4]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG UnicodeSize; // [rsp+4Ch] [rbp-6Ch]
  ULONG ResultSize; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-60h] BYREF
  void *v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v40; // [rsp+D8h] [rbp+20h]

  v40 = lpType;
  KeyHandle = hKey;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v29 = 0;
  Heap = 0LL;
  memset(v31, 0, 12);
  v35 = 0LL;
  v36 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v35, &v36);
  v28 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        v13 = v10 + 2;
        UnicodeString.Length += v10 + 2;
        if ( v9 )
          LODWORD(Size) = *v9;
        else
          LODWORD(Size) = 0;
        v30 = 0;
        v14 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
          {
            v10 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v29, v8, &Size, &v30);
            v28 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_58:
              v10 = 13;
              v28 = 13;
              goto LABEL_37;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v30);
          v28 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v29 - 1 > 1 && v29 != 7 )
        {
LABEL_33:
          if ( v40 )
            *v40 = v29;
          if ( v9 )
            *v9 = Size;
          goto LABEL_37;
        }
        UnicodeSize = Size;
        if ( v9 )
          v15 = *v9;
        else
          v15 = 0;
        v31[3] = v15;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        *(_QWORD *)&v31[1] = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v28 = 8;
LABEL_29:
          LODWORD(Size) = v31[0];
          if ( v8 && *v9 > v31[0] && v31[0] && v8[v31[0] - 1] )
            v8[v31[0]] = 0;
          goto LABEL_33;
        }
        v30 = 0;
        v17 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
          {
            v10 = RemoteRegQueryValueWrapper(v17 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v29, Heap, &Size, &v30);
            v28 = v10;
          }
          else
          {
            v10 = v28;
          }
        }
        else
        {
          UnicodeString.Length += v13;
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v30);
          v28 = v10;
        }
        if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
        {
          if ( v10 )
          {
            v31[0] = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize(v31, Heap, Size);
            if ( v9 && v31[0] > *v9 && v8 )
            {
              v10 = 234;
              v28 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v18 = RtlUnicodeToMultiByteN(v8, v15, &ResultSize, Heap, UnicodeSize);
            if ( v18 < 0 )
            {
              v10 = RtlNtStatusToDosError(v18);
              v28 = v10;
            }
            v31[0] = ResultSize;
          }
          goto LABEL_29;
        }
        goto LABEL_58;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v28 = v10;
  }
  v13 = 2;
LABEL_37:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v28;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v19 = v35;
  *(_QWORD *)&v31[1] = v35;
  v20 = 0LL;
  if ( v35 )
  {
    if ( v35 == (void *)-2147483644LL || v35 == (void *)-2147483568LL || v35 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v35) )
        PerfRegCloseKey(&v31[1]);
    }
    else
    {
      if ( ((unsigned __int8)v35 & (unsigned __int8)v13) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, *(__int64 *)&v31[1], v13);
        v19 = *(void **)&v31[1];
      }
      v24 = NtClose(v19);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        *(_QWORD *)&v31[1] = 0LL;
    }
  }
  v21 = v36;
  if ( v36 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v26 = *(_QWORD **)(v21 + 16);
      v27 = v26[1];
      if ( v21 != v27 || *(_QWORD *)v21 != *v26 )
      {
        v20 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v27, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v20 )
    {
      RegCloseKey(*v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      return v28;
    }
  }
  return v10;
}
