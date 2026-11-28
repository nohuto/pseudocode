/*
 * XREFs of RegLoadKeyW @ 0x180083020
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegLoadKey @ 0x1800830FC (LocalBaseRegLoadKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegLoadKeyW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpFile)
{
  LSTATUS v5; // ebx
  int inited; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  ULONG v9; // eax
  unsigned __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  _UNICODE_STRING v12; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v5 = MapPredefinedHandleInternal(hKey, (HKEY *)&v11, (HKEY *)&v15, (PVOID *)&v14);
    if ( !v5 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
      if ( inited < 0 )
        goto LABEL_14;
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      inited = RtlInitUnicodeStringEx(&v12, lpFile);
      if ( inited < 0 )
      {
LABEL_14:
        v9 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( v12.Length )
          v12.Length += 2;
        v8 = v11;
        if ( (v11 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v7) )
            v5 = BaseRegLoadKey(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v12);
          goto LABEL_12;
        }
        v9 = LocalBaseRegLoadKey(v11, &DestinationString, &v12);
      }
      v5 = v9;
    }
LABEL_12:
    CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
    return v5;
  }
  return 6;
}
