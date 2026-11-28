/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802E4BD8
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802E49BC (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802E5700 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ??1?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ @ 0x18045010C (--1-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ.c)
 *     ?Close@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ @ 0x180450F68 (-Close@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **phHandle)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *phHandle;
  result = 1;
  if ( *phHandle )
  {
    *phHandle = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
