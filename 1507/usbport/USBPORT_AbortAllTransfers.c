/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x1C00048A4
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1C000473C (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A924 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C000495C (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Wait @ 0x1C0016354 (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(PVOID Object, ULONG_PTR BugCheckParameter2, char a3)
{
  __int64 i; // rax
  __int64 v7; // rdi
  ULONG_PTR v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx

  USBPORT_AssertSig(BugCheckParameter2);
  for ( i = *(_QWORD *)(BugCheckParameter2 + 176); i != BugCheckParameter2 + 176; i = *(_QWORD *)(v7 + 32) )
  {
    v7 = i - 32;
    USBPORT_AssertSig(i - 32);
    v8 = *(_QWORD *)(v7 + 24);
    if ( v8 != 235802126 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      if ( a3 )
      {
        v12 = USBPORT_TxAcquireLock(Object, 0LL);
        *(_DWORD *)(v9 + 32) |= 8u;
        LOBYTE(v13) = v12;
        USBPORT_ReleaseEpListLock(Object, v13);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(Object, v9) )
        USBPORT_Core_SyncAbortEndpoint(Object);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(Object, BugCheckParameter2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v11, 100LL);
  }
  return result;
}
