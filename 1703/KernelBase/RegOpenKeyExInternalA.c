/*
 * XREFs of RegOpenKeyExInternalA @ 0x18003DF10
 * Callers:
 *     RegGetValueA @ 0x18000E790 (RegGetValueA.c)
 *     RegOpenKeyExA @ 0x18003E170 (RegOpenKeyExA.c)
 *     common_GetAcceptLanguages @ 0x180068138 (common_GetAcceptLanguages.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800C62B0 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18003BA30 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180064DEC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18006B0C0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18007AD18 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(HKEY hKey, PCSZ Source, unsigned int a3, ULONG a4, _QWORD *a5, __int64 a6)
{
  _QWORD *v8; // r15
  const CHAR *v9; // r14
  int v10; // edi
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  HANDLE v13; // rcx
  HKEY *v14; // r14
  _QWORD *v15; // rsi
  LSTATUS result; // eax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  unsigned __int64 v22; // r14
  bool v23; // al
  __int64 v24; // r9
  __int64 ClassesEnumTableAddressInternal; // rax
  char v26; // [rsp+30h] [rbp-58h] BYREF
  int v27; // [rsp+34h] [rbp-54h]
  int v28; // [rsp+38h] [rbp-50h] BYREF
  HANDLE v29; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+A0h] [rbp+18h]

  v34 = a3;
  KeyHandle = hKey;
  Handle = 0LL;
  v30 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v8 = a5;
  if ( !a5 )
    return 87;
  v26 = Source != 0LL ? v26 : 0;
  v9 = &v26;
  if ( Source )
    v9 = Source;
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v9 && *v9 )
  {
    if ( v9 )
    {
      v10 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&Handle, (PVOID *)&v30);
      v27 = v10;
      if ( !v10 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v9) )
        {
          Destination.Length += 2;
          v12 = (unsigned __int64)KeyHandle;
          if ( ((unsigned __int8)KeyHandle & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v11) )
            {
              v28 = 0;
              v22 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
              v23 = (unsigned __int8)IsBaseRegCloseKeyPresent(v21)
                 && !(unsigned int)BaseRegGetVersion(v22, &v28)
                 && v28 == 6;
              v24 = a4 & 0xFFFFFCFF;
              if ( v23 )
                v24 = a4;
              v10 = BaseRegOpenKey(v22, &Destination, v34, v24, v8);
              v27 = v10;
              if ( !v10 )
                *v8 |= 1uLL;
            }
          }
          else
          {
            v10 = LocalBaseRegOpenKey(KeyHandle, &Destination, v34, a4, v8, a6);
            v27 = v10;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v10 = RtlNtStatusToDosError(-1073741801);
          v27 = v10;
        }
      }
      goto LABEL_17;
    }
    v10 = 1010;
    goto LABEL_42;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
    goto LABEL_40;
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v10 = MapPredefinedHandleInternal(hKey, 0LL, (HKEY *)&Handle, (PVOID *)&v30);
  v27 = v10;
  if ( !v10 )
  {
LABEL_40:
    *v8 = hKey;
    v10 = 0;
LABEL_42:
    v27 = v10;
  }
LABEL_17:
  v13 = Handle;
  v29 = Handle;
  v14 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v29);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(Handle);
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v29, 2LL);
        v13 = v29;
      }
      v20 = NtClose(v13);
      if ( v20 < 0 )
        RtlNtStatusToDosError(v20);
      else
        v29 = 0LL;
    }
  }
  v15 = v30;
  if ( v30 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v15 + 2))-- == 1 )
    {
      v18 = (_QWORD *)v15[2];
      v19 = (_QWORD *)v18[1];
      if ( v15 != v19 || *v15 != *v18 )
      {
        v14 = (HKEY *)v30;
        *(_QWORD *)(v15[2] + 8LL) = RemoveUnitFromList(v19, v30);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v27;
    }
  }
  return v10;
}
