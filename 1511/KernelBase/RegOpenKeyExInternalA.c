/*
 * XREFs of RegOpenKeyExInternalA @ 0x18001E8C0
 * Callers:
 *     RegOpenKeyExA @ 0x18001E890 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x18005F1A0 (RegGetValueA.c)
 *     common_GetAcceptLanguages @ 0x180069FFC (common_GetAcceptLanguages.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800B52E0 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180020280 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(
        HKEY a1,
        const CHAR *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v6; // r12d
  const CHAR *v7; // r14
  _QWORD *v9; // r15
  ULONG v10; // edi
  __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned __int64 v13; // r14
  HANDLE v14; // rcx
  HKEY *v15; // r14
  HKEY *v16; // rsi
  HKEY *v18; // rax
  HKEY *v19; // rcx
  LSTATUS result; // eax
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // r14
  __int64 ClassesEnumTableAddressInternal; // rax
  char v25; // [rsp+30h] [rbp-58h] BYREF
  ULONG v26; // [rsp+34h] [rbp-54h]
  int v27; // [rsp+38h] [rbp-50h] BYREF
  HANDLE v28; // [rsp+40h] [rbp-48h] BYREF
  HKEY *v29; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+18h]

  v33 = a3;
  KeyHandle = a1;
  v6 = a4;
  v7 = a2;
  Handle = 0LL;
  v29 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v9 = (_QWORD *)a5;
  if ( !a5 )
    return 87;
  if ( !a2 )
  {
    v25 = 0;
    v7 = &v25;
  }
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) == 0 && (a4 & 0x300) == 0 && (!v7 || !*v7) )
  {
    if ( a1 != HKEY_CLASSES_ROOT )
    {
      result = RegCloseKey(a1);
      if ( result )
        return result;
      v10 = MapPredefinedHandleInternal(a1, 0LL, &Handle, &v29);
      v26 = v10;
      if ( v10 )
        goto LABEL_50;
    }
    *v9 = a1;
    v10 = 0;
    goto LABEL_41;
  }
  if ( !v7 )
  {
    v10 = 1010;
LABEL_41:
    v26 = v10;
    goto LABEL_50;
  }
  v10 = MapPredefinedHandleInternal(a1, &KeyHandle, &Handle, &v29);
  v26 = v10;
  if ( !v10 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v7) )
    {
      v12 = v10 + 2;
      Destination.Length += v10 + 2;
      v13 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v11) )
        {
          v27 = 0;
          v23 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
          if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v22) || (unsigned int)BaseRegGetVersion(v23, &v27) || v27 != 6 )
            v6 &= 0xFFFFFCFF;
          v10 = BaseRegOpenKey(v23, &Destination, v33, v6, v9);
          v26 = v10;
          if ( !v10 )
            *v9 |= 1uLL;
        }
      }
      else
      {
        v10 = LocalBaseRegOpenKey(KeyHandle, &Destination, (__int64)v9, a6);
        v26 = v10;
      }
      RtlFreeUnicodeString(&Destination);
      goto LABEL_17;
    }
    v10 = RtlNtStatusToDosError(-1073741801);
    v26 = v10;
  }
LABEL_50:
  v12 = 2;
LABEL_17:
  v14 = Handle;
  v28 = Handle;
  v15 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v28);
    }
    else
    {
      if ( ((unsigned __int8)Handle & (unsigned __int8)v12) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v28, v12);
        v14 = v28;
      }
      v21 = NtClose(v14);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        v28 = 0LL;
    }
  }
  v16 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v16 + 2))-- == 1 )
    {
      v18 = (HKEY *)v16[2];
      v19 = (HKEY *)v18[1];
      if ( v16 != v19 || *v16 != *v18 )
      {
        v15 = v29;
        *((_QWORD *)v16[2] + 1) = RemoveUnitFromList(v19, v29);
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
