/*
 * XREFs of RegDeleteValueA @ 0x180054D00
 * Callers:
 *     common_GetAcceptLanguages @ 0x180069FFC (common_GetAcceptLanguages.c)
 *     RegDeleteKeyValueA @ 0x1800B52E0 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteValue @ 0x180054F30 (LocalBaseRegDeleteValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
{
  LSTATUS v3; // ebx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  HANDLE v10; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v10 = 0LL;
  v9 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v10, (PVOID *)&v9);
  if ( !v3 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
    {
      Destination.Length += 2;
      v5 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v4) )
          v3 = BaseRegDeleteValue(v5 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
      }
      else
      {
        v3 = LocalBaseRegDeleteValue(KeyHandle, &Destination);
      }
      RtlFreeUnicodeString(&Destination);
    }
    else
    {
      v3 = RtlNtStatusToDosError(-1073741801);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v10, v9);
  return v3;
}
