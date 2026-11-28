/*
 * XREFs of RegQueryValueExA @ 0x18002B820
 * Callers:
 *     QueryValueInternalA @ 0x18005666C (QueryValueInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x1800594E4 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002DD60 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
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
  CHAR *v8; // rsi
  ULONG v9; // ebx
  int inited; // eax
  DWORD v11; // r14d
  unsigned __int64 v12; // r13
  ULONG UnicodeSize; // r13d
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  int v16; // eax
  HANDLE v17; // rcx
  HKEY *v18; // r14
  __int64 ClassesEnumTableAddressInternal; // rax
  int v20; // eax
  __int64 v21; // rsi
  _QWORD *v23; // rax
  __int64 v24; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-98h]
  DWORD v27; // [rsp+34h] [rbp-94h] BYREF
  int v28; // [rsp+38h] [rbp-90h] BYREF
  ULONG BytesInMultiByteString; // [rsp+3Ch] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-80h] BYREF
  DWORD v32; // [rsp+58h] [rbp-70h]
  ULONG ResultSize[3]; // [rsp+5Ch] [rbp-6Ch] BYREF
  void *v34; // [rsp+68h] [rbp-60h] BYREF
  __int64 v35; // [rsp+70h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  HKEY v37; // [rsp+D0h] [rbp+8h] BYREF
  SIZE_T Size; // [rsp+E0h] [rbp+18h] BYREF
  LPDWORD v39; // [rsp+E8h] [rbp+20h]

  v39 = lpType;
  v37 = hKey;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  v27 = 0;
  Heap = 0LL;
  BytesInMultiByteString = 0;
  v34 = 0LL;
  v35 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = (CHAR *)lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v9 = MapPredefinedHandleInternal(hKey, &v37, &v34, &v35);
  v26 = v9;
  if ( !v9 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( inited >= 0 )
      {
        UnicodeString.Length += 2;
        if ( lpcbData )
        {
          v11 = *lpcbData;
          LODWORD(Size) = *lpcbData;
        }
        else
        {
          v11 = 0;
          LODWORD(Size) = 0;
        }
        v28 = 0;
        v32 = v11;
        v12 = (unsigned __int64)v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
          {
            v9 = RemoteRegQueryValueWrapper(v12 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, v8, &Size, &v28);
            v26 = v9;
            if ( (!v9 || v9 == 234) && (unsigned int)Size > 0x7FFF0000 )
              goto LABEL_17;
            if ( v9 )
              goto LABEL_22;
            if ( v8 && (unsigned int)Size > v11 )
            {
LABEL_17:
              v9 = 13;
              v26 = 13;
              goto LABEL_58;
            }
          }
        }
        else
        {
          v9 = LocalBaseRegQueryValue(v37, &UnicodeString, &v27, v8, &Size, &v28);
          v26 = v9;
        }
        if ( !v9 )
        {
LABEL_23:
          if ( (v8 || lpcbData) && (v27 - 1 <= 1 || v27 == 7) )
          {
            UnicodeSize = Size;
            ResultSize[1] = Size;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
            Handle = Heap;
            if ( !Heap )
            {
              v9 = 8;
              v26 = 8;
LABEL_49:
              LODWORD(Size) = BytesInMultiByteString;
              if ( v8 && v11 > BytesInMultiByteString && BytesInMultiByteString && v8[BytesInMultiByteString - 1] )
                v8[BytesInMultiByteString] = 0;
              goto LABEL_54;
            }
            v28 = 0;
            v15 = (unsigned __int64)v37;
            if ( ((unsigned __int8)v37 & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
              {
                v9 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, &v27, Heap, &Size, &v28);
                v26 = v9;
              }
              else
              {
                v9 = v26;
              }
            }
            else
            {
              UnicodeString.Length += 2;
              v9 = LocalBaseRegQueryValue(v37, &UnicodeString, &v27, Heap, &Size, &v28);
              v26 = v9;
            }
            if ( v9 && v9 != 234 || (unsigned int)Size <= 0x7FFF0000 )
            {
              if ( v9 )
              {
                BytesInMultiByteString = Size;
LABEL_44:
                if ( !v9 && v8 )
                {
                  ResultSize[0] = 0;
                  v16 = RtlUnicodeToMultiByteN(v8, v11, ResultSize, (PCWCH)Heap, UnicodeSize);
                  if ( v16 < 0 )
                  {
                    v9 = RtlNtStatusToDosError(v16);
                    v26 = v9;
                  }
                  BytesInMultiByteString = ResultSize[0];
                }
                goto LABEL_49;
              }
              if ( (unsigned int)Size <= UnicodeSize )
              {
                RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)Heap, Size);
                if ( lpcbData && BytesInMultiByteString > v11 && v8 )
                {
                  v9 = 234;
                  v26 = 234;
                }
                goto LABEL_44;
              }
            }
            goto LABEL_17;
          }
LABEL_54:
          if ( v39 )
            *v39 = v27;
          if ( lpcbData )
            *lpcbData = Size;
          goto LABEL_58;
        }
LABEL_22:
        if ( v9 != 234 )
          goto LABEL_54;
        goto LABEL_23;
      }
    }
    v9 = RtlNtStatusToDosError(inited);
    v26 = v9;
  }
LABEL_58:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v9 = v26;
  }
  RtlFreeUnicodeString(&UnicodeString);
  v17 = v34;
  Handle = v34;
  v18 = 0LL;
  if ( v34 )
  {
    if ( v34 == (void *)-2147483644LL || v34 == (void *)-2147483568LL || v34 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v34) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v34 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v17 = Handle;
      }
      v20 = NtClose(v17);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        Handle = 0LL;
    }
  }
  v21 = v35;
  if ( v35 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v21 + 16);
      v24 = v23[1];
      if ( v21 != v24 || *(_QWORD *)v21 != *v23 )
      {
        v18 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = RemoveUnitFromList(v24, v21);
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
  return v9;
}
