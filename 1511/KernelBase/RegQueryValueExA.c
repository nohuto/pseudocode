/*
 * XREFs of RegQueryValueExA @ 0x18001DAF0
 * Callers:
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalA @ 0x18005F308 (QueryValueInternalA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18001FD30 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PVOID Heap; // r12
  CHAR *v8; // r14
  LPDWORD v9; // rsi
  ULONG v10; // edi
  int inited; // eax
  unsigned int v12; // r15d
  unsigned __int64 v13; // r13
  HANDLE v14; // rcx
  HKEY *v15; // r14
  __int64 v16; // rsi
  ULONG v18; // r13d
  unsigned __int64 v19; // rdi
  int v20; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  int v22; // eax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-98h]
  DWORD v27; // [rsp+34h] [rbp-94h] BYREF
  int v28; // [rsp+38h] [rbp-90h] BYREF
  ULONG v29; // [rsp+3Ch] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-80h] BYREF
  ULONG UnicodeSize; // [rsp+58h] [rbp-70h]
  ULONG ResultSize[3]; // [rsp+5Ch] [rbp-6Ch] BYREF
  __int64 v34; // [rsp+68h] [rbp-60h] BYREF
  void *v35; // [rsp+70h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp+18h] BYREF
  LPDWORD v39; // [rsp+E8h] [rbp+20h]

  v39 = lpType;
  KeyHandle = hKey;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v27 = 0;
  Heap = 0LL;
  v29 = 0;
  v35 = 0LL;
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
  v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v35, &v34);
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
              goto LABEL_17;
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
LABEL_13:
          if ( v39 )
            *v39 = v27;
          if ( v9 )
            *v9 = Size;
          goto LABEL_17;
        }
        UnicodeSize = Size;
        if ( v9 )
          v18 = *v9;
        else
          v18 = 0;
        ResultSize[1] = v18;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        Handle = Heap;
        if ( !Heap )
        {
          v10 = 8;
          v26 = 8;
LABEL_39:
          LODWORD(Size) = v29;
          if ( v8 && *v9 > v29 && v29 && v8[v29 - 1] )
            v8[v29] = 0;
          goto LABEL_13;
        }
        v28 = 0;
        v19 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v10 = RemoteRegQueryValueWrapper(v19 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, Heap, &Size, &v28);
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
            v29 = Size;
          }
          else
          {
            RtlUnicodeToMultiByteSize(&v29, (PWCH)Heap, Size);
            if ( v9 && v29 > *v9 && v8 )
            {
              v10 = 234;
              v26 = 234;
            }
          }
          if ( !v10 && v8 )
          {
            ResultSize[0] = 0;
            v20 = RtlUnicodeToMultiByteN(v8, v18, ResultSize, (PCWCH)Heap, UnicodeSize);
            if ( v20 < 0 )
            {
              v10 = RtlNtStatusToDosError(v20);
              v26 = v10;
            }
            v29 = ResultSize[0];
          }
          goto LABEL_39;
        }
        goto LABEL_58;
      }
    }
    v10 = RtlNtStatusToDosError(inited);
    v26 = v10;
  }
  v12 = 2;
LABEL_17:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v10 = v26;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v14 = v35;
  Handle = v35;
  v15 = 0LL;
  if ( v35 )
  {
    if ( v35 == (void *)-2147483644LL || v35 == (void *)-2147483568LL || v35 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v35 & (unsigned __int8)v12) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, v12);
        v14 = Handle;
      }
      v22 = NtClose(v14);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        Handle = 0LL;
    }
  }
  v16 = v34;
  if ( v34 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v16 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v16 + 16);
      v25 = v24[1];
      if ( v16 != v25 || *(_QWORD *)v16 != *v24 )
      {
        v15 = (HKEY *)v16;
        *(_QWORD *)(*(_QWORD *)(v16 + 16) + 8LL) = RemoveUnitFromList(v25, v16);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v15 )
    {
      RegCloseKey(*v15);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      return v26;
    }
  }
  return v10;
}
