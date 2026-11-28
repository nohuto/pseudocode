/*
 * XREFs of RegOpenKeyExInternalA @ 0x18002B000
 * Callers:
 *     RegOpenKeyExA @ 0x18002AFD0 (RegOpenKeyExA.c)
 *     RegGetValueA @ 0x180056750 (RegGetValueA.c)
 *     common_GetAcceptLanguages @ 0x18006796C (common_GetAcceptLanguages.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RegDeleteKeyValueA @ 0x1800B4260 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18003096C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180064BE0 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180069AE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegOpenKeyInternal @ 0x1800CC758 (BaseRegOpenKeyInternal.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalA(HKEY a1, const CHAR *a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  unsigned int v5; // r12d
  const CHAR *v6; // r14
  _QWORD *v8; // r15
  LSTATUS result; // eax
  ULONG v10; // edi
  HKEY v11; // r14
  unsigned __int64 v12; // r14
  HANDLE v13; // rcx
  HKEY *v14; // r14
  __int64 ClassesEnumTableAddressInternal; // rax
  int v16; // eax
  HKEY *v17; // rsi
  HKEY *v19; // rax
  HKEY *v20; // rcx
  char v21; // [rsp+40h] [rbp-58h] BYREF
  ULONG v22; // [rsp+44h] [rbp-54h]
  int v23; // [rsp+48h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  HKEY *v25; // [rsp+58h] [rbp-40h] BYREF
  void *v26; // [rsp+60h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+68h] [rbp-30h] BYREF
  HKEY v28; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+18h]

  v29 = a3;
  v28 = a1;
  v5 = a4;
  v6 = a2;
  v26 = 0LL;
  v25 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v8 = a5;
  if ( !a5 )
    return 87;
  if ( !a2 )
  {
    v21 = 0;
    v6 = &v21;
  }
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v6 && *v6 )
  {
    if ( v6 )
    {
      v10 = MapPredefinedHandleInternal(a1, &v28, &v26, &v25);
      v22 = v10;
      if ( !v10 )
      {
        if ( RtlCreateUnicodeStringFromAsciiz(&Destination, v6) )
        {
          Destination.Length += 2;
          v11 = v28;
          if ( ((unsigned __int8)v28 & 1) != 0 )
          {
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
            {
              v23 = 0;
              v12 = (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFFEuLL;
              if ( !(unsigned __int8)IsBaseRegCloseKeyPresent()
                || (unsigned int)BaseRegGetVersion(v12, &v23)
                || v23 != 6 )
              {
                v5 &= 0xFFFFFCFF;
              }
              v10 = BaseRegOpenKey(v12, &Destination, v29, v5, v8);
              v22 = v10;
              if ( !v10 )
                *v8 |= 1uLL;
            }
          }
          else
          {
            v10 = BaseRegOpenKeyInternal(v28, &Destination, v29, v5);
            v22 = v10;
          }
          RtlFreeUnicodeString(&Destination);
        }
        else
        {
          v10 = RtlNtStatusToDosError(-1073741801);
          v22 = v10;
        }
      }
      goto LABEL_32;
    }
    v10 = 1010;
  }
  else
  {
    if ( a1 != HKEY_CLASSES_ROOT )
    {
      result = RegCloseKey(a1);
      if ( result )
        return result;
      v10 = MapPredefinedHandleInternal(a1, 0LL, &v26, &v25);
      v22 = v10;
      if ( v10 )
        goto LABEL_32;
    }
    *v8 = a1;
    v10 = 0;
  }
  v22 = v10;
LABEL_32:
  v13 = v26;
  Handle = v26;
  v14 = 0LL;
  if ( v26 )
  {
    if ( v26 == (void *)-2147483644LL || v26 == (void *)-2147483568LL || v26 == (void *)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v26 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v13 = Handle;
      }
      v16 = NtClose(v13);
      if ( v16 < 0 )
        RtlNtStatusToDosError(v16);
      else
        Handle = 0LL;
    }
  }
  v17 = v25;
  if ( v25 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*((_DWORD *)v17 + 2))-- == 1 )
    {
      v19 = (HKEY *)v17[2];
      v20 = (HKEY *)v19[1];
      if ( v17 != v20 || *v17 != *v19 )
      {
        v14 = v25;
        *((_QWORD *)v17[2] + 1) = RemoveUnitFromList(v20, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v22;
    }
  }
  return v10;
}
