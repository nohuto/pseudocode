/*
 * XREFs of RegQueryValueExA @ 0x180039110
 * Callers:
 *     QueryValueInternalA @ 0x18000E698 (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800357C8 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18003BE30 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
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
  unsigned int v12; // r15d
  unsigned __int64 v13; // r13
  ULONG v14; // r13d
  unsigned __int64 v15; // rdi
  int v16; // eax
  void *v17; // rcx
  HKEY *v18; // r14
  __int64 v19; // rsi
  __int64 ClassesEnumTableAddressInternal; // rax
  int v22; // eax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-88h]
  DWORD v27; // [rsp+34h] [rbp-84h] BYREF
  int v28; // [rsp+38h] [rbp-80h] BYREF
  ULONG v29[4]; // [rsp+3Ch] [rbp-7Ch] BYREF
  ULONG UnicodeSize; // [rsp+4Ch] [rbp-6Ch]
  ULONG ResultSize; // [rsp+50h] [rbp-68h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-60h] BYREF
  void *v33; // [rsp+68h] [rbp-50h] BYREF
  __int64 v34; // [rsp+70h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+D0h] [rbp+18h] BYREF
  LPDWORD v38; // [rsp+D8h] [rbp+20h]

  v38 = lpType;
  KeyHandle = hKey;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v27 = 0;
  Heap = 0LL;
  memset(v29, 0, 12);
  v33 = 0LL;
  v34 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v33, &v34);
  v26 = v10;
  if ( !v10 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        v12 = v10 + 2;
        UnicodeString.Length += v10 + 2;
        if ( v9 )
          LODWORD(Size) = *v9;
        else
          LODWORD(Size) = 0;
        v28 = 0;
        v13 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v13 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, v8, &Size, &v28);
            v26 = v10;
            if ( (!v10 || v10 == 234) && (unsigned int)Size > 0x7FFF0000 )
            {
LABEL_58:
              v10 = 13;
              v26 = 13;
              goto LABEL_37;
            }
          }
        }
        else
        {
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v28);
          v26 = v10;
        }
        if ( v10 && v10 != 234 || !v8 && !v9 || v27 - 1 > 1 && v27 != 7 )
        {
LABEL_33:
          if ( v38 )
            *v38 = v27;
          if ( v9 )
            *v9 = Size;
          goto LABEL_37;
        }
        UnicodeSize = Size;
        if ( v9 )
          v14 = *v9;
        else
          v14 = 0;
        v29[3] = v14;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        *(_QWORD *)&v29[1] = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v26 = 8;
LABEL_29:
          LODWORD(Size) = v29[0];
          if ( v8 && *v9 > v29[0] && v29[0] && v8[v29[0] - 1] )
            v8[v29[0]] = 0;
          goto LABEL_33;
        }
        v28 = 0;
        v15 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, Heap, &Size, &v28);
            v26 = v10;
          }
          else
          {
            v10 = v26;
          }
        }
        else
        {
          UnicodeString.Length += v12;
          v10 = LocalBaseRegQueryValue(KeyHandle, &UnicodeString, (__int64)&Size, (__int64)&v28);
          v26 = v10;
        }
        if ( v10 && v10 != 234 || (unsigned int)Size <= 0x7FFF0000 )
        {
          if ( v10 )
          {
            v29[0] = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize(v29, Heap, Size);
            if ( v9 && v29[0] > *v9 && v8 )
            {
              v10 = 234;
              v26 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize = 0;
            v16 = RtlUnicodeToMultiByteN(v8, v14, &ResultSize, Heap, UnicodeSize);
            if ( v16 < 0 )
            {
              v10 = RtlNtStatusToDosError(v16);
              v26 = v10;
            }
            v29[0] = ResultSize;
          }
          goto LABEL_29;
        }
        goto LABEL_58;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v26 = v10;
  }
  v12 = 2;
LABEL_37:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v26;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v17 = v33;
  *(_QWORD *)&v29[1] = v33;
  v18 = 0LL;
  if ( v33 )
  {
    if ( v33 == (void *)-2147483644LL || v33 == (void *)-2147483568LL || v33 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&v29[1]);
    }
    else
    {
      if ( ((unsigned __int8)v33 & (unsigned __int8)v12) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, *(_QWORD *)&v29[1], v12);
        v17 = *(void **)&v29[1];
      }
      v22 = NtClose(v17);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        *(_QWORD *)&v29[1] = 0LL;
    }
  }
  v19 = v34;
  if ( v34 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v19 + 16);
      v25 = v24[1];
      if ( v19 != v25 || *(_QWORD *)v19 != *v24 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v25, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v26;
    }
  }
  return v10;
}
