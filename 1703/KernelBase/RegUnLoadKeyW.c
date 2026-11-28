/*
 * XREFs of RegUnLoadKeyW @ 0x180084E70
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegUnLoadKey @ 0x180084F0C (LocalBaseRegUnLoadKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegUnLoadKeyW(HKEY hKey, LPCWSTR lpSubKey)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  ULONG v7; // eax
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&v12, (HKEY *)&v11, (PVOID *)&v10);
    if ( !v3 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
      if ( inited < 0 )
      {
        v7 = RtlNtStatusToDosError(inited);
      }
      else
      {
        if ( DestinationString.Length )
          DestinationString.Length += 2;
        v6 = v12;
        if ( (v12 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v5) )
            v3 = BaseRegUnLoadKey(v6 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
          goto LABEL_9;
        }
        v7 = LocalBaseRegUnLoadKey(v12, &DestinationString);
      }
      v3 = v7;
    }
LABEL_9:
    CLOSE_LOCAL_HANDLE_INTERNAL(v11, v10);
    return v3;
  }
  return 6;
}
