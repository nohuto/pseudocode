/*
 * XREFs of RegFlushKey @ 0x18001CF70
 * Callers:
 *     <none>
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)
{
  ULONG v1; // edi
  unsigned __int64 v2; // rbx
  NTSTATUS v3; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  KeyHandle = hKey;
  v7 = 0LL;
  v6 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 0;
  v1 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v7, &v6);
  if ( !v1 )
  {
    v2 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        v1 = BaseRegFlushKey(v2 & 0xFFFFFFFFFFFFFFFEuLL);
    }
    else if ( KeyHandle == (HANDLE)-2147483644LL
           || KeyHandle == (HANDLE)-2147483568LL
           || KeyHandle == (HANDLE)-2147483552LL )
    {
      v1 = 0;
    }
    else
    {
      v3 = NtFlushKey(KeyHandle);
      v1 = RtlNtStatusToDosError(v3);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v7, v6);
  return v1;
}
