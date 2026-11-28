/*
 * XREFs of RegLoadKeyA @ 0x1800B5510
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegLoadKey @ 0x18006FEF4 (LocalBaseRegLoadKey.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegLoadKeyA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpFile)
{
  LSTATUS v6; // ebx
  NTSTATUS v7; // ecx
  NTSTATUS inited; // edi
  unsigned __int64 v9; // rdi
  _UNICODE_STRING v10; // [rsp+28h] [rbp-280h] BYREF
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-270h] BYREF
  HANDLE v12; // [rsp+48h] [rbp-260h] BYREF
  __int64 v13; // [rsp+50h] [rbp-258h] BYREF
  HKEY v14; // [rsp+58h] [rbp-250h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-248h] BYREF
  char v16; // [rsp+70h] [rbp-238h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, &v14, &v12, (PVOID *)&v13);
  if ( !v6 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    {
      if ( Destination.Length )
        Destination.Length += 2;
      v10.Buffer = (PWCH)&v16;
      *(_DWORD *)&v10.Length = 34078720;
      inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
      if ( inited >= 0 )
        inited = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
      if ( inited >= 0 )
      {
        if ( v10.Length )
          v10.Length += 2;
        v9 = (unsigned __int64)v14;
        if ( ((unsigned __int8)v14 & 1) != 0 )
        {
          if ( IsBaseRegCloseKeyPresent() )
            v6 = BaseRegLoadKey(v9 & 0xFFFFFFFFFFFFFFFEuLL, &Destination, &v10);
        }
        else
        {
          v6 = LocalBaseRegLoadKey(v14, &Destination, &v10.Length);
        }
        RtlFreeUnicodeString(&Destination);
        goto LABEL_20;
      }
      RtlFreeUnicodeString(&Destination);
      v7 = inited;
    }
    else
    {
      v7 = -1073741801;
    }
    v6 = RtlNtStatusToDosError(v7);
  }
LABEL_20:
  CLOSE_LOCAL_HANDLE_INTERNAL(v12, v13);
  return v6;
}
