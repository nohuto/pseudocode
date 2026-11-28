/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x1C00049F8
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0004890 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003AB94 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0004AB0 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Wait @ 0x1C000A044 (USBPORT_Wait.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A1CC (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C000B24C (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000C04C (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x1C0016D58 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(void *a1, ULONG_PTR a2, char a3)
{
  __int64 i; // rax
  __int64 v7; // rdi
  ULONG_PTR v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx

  USBPORT_AssertSig(a2);
  for ( i = *(_QWORD *)(a2 + 176); i != a2 + 176; i = *(_QWORD *)(v7 + 32) )
  {
    v7 = i - 32;
    USBPORT_AssertSig(i - 32);
    v8 = *(_QWORD *)(v7 + 24);
    if ( v8 != 235802126 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      if ( a3 )
      {
        v12 = USBPORT_TxAcquireLock(a1, 0LL);
        *(_DWORD *)(v9 + 32) |= 8u;
        LOBYTE(v13) = v12;
        USBPORT_ReleaseEpListLock(a1, v13);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v9) )
        USBPORT_Core_SyncAbortEndpoint(a1);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(a1, a2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v11, 100LL);
  }
  return result;
}
