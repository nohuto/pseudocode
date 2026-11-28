/*
 * XREFs of RegNotifyChangeKeyValue @ 0x18007E0A0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     BaseRegNotifyClassKey @ 0x18007C044 (BaseRegNotifyClassKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 */

LSTATUS __stdcall RegNotifyChangeKeyValue(
        HKEY hKey,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        HANDLE hEvent,
        BOOL fAsynchronous)
{
  ULONG v5; // ebx
  BOOLEAN Asynchroneous; // r15
  BOOLEAN WatchSubtree; // si
  LSTATUS v10; // edi
  __int64 v11; // r8
  NTSTATUS v12; // eax
  HKEY v14; // [rsp+50h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-20h] BYREF
  PVOID v16; // [rsp+80h] [rbp+8h] BYREF

  v5 = 0;
  v14 = 0LL;
  v16 = 0LL;
  Asynchroneous = bWatchSubtree;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  WatchSubtree = fAsynchronous;
  if ( fAsynchronous && !hEvent )
    return 87;
  v10 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v14, &v16);
  if ( !v10 )
  {
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      v10 = 6;
    }
    else
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        v12 = BaseRegNotifyClassKey(KeyHandle, hEvent, v11, dwNotifyFilter, Asynchroneous, WatchSubtree);
      else
        v12 = NtNotifyChangeKey(
                KeyHandle,
                hEvent,
                0LL,
                0LL,
                &LocalIoStatusBlock,
                dwNotifyFilter,
                Asynchroneous,
                0LL,
                0,
                WatchSubtree);
      if ( v12 < 0 )
        v5 = RtlNtStatusToDosError(v12);
      v10 = v5;
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v14, v16);
  return v10;
}
