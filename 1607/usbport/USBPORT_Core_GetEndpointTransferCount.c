/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x1C000A5A4
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0004B40 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0007FD0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000DDD0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // esi
  char v6; // al
  __int64 v7; // rdx
  char v8; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  _QWORD *v17; // rbp
  __int64 v18; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2);
  v6 = USBPORT_TxAcquireLock(a1, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = v6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 811823205;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a2;
  }
  v10 = *(_QWORD **)(v2 + 4432);
  while ( v10 != (_QWORD *)(v2 + 4432) )
  {
    v14 = *(_QWORD *)(a1 + 64);
    v15 = v10 - 2;
    if ( *(_QWORD *)(v14 + 40) )
    {
      v16 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v16 = 845377637;
      *(_QWORD *)(v16 + 8) = v10;
      *(_QWORD *)(v16 + 16) = v15[26];
      *(_QWORD *)(v16 + 24) = v15;
    }
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2));
    v10 = (_QWORD *)*v10;
    if ( USBPORT_EndpointFromHandle(v15[55]) == a2 )
      ++v5;
  }
  v11 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( v11 == (_QWORD *)(v2 + 4392) )
      break;
    v17 = v11 - 37;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v18 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v18 = 862154853;
      *(_QWORD *)(v18 + 8) = v11;
      *(_QWORD *)(v18 + 16) = v17[26];
      *(_QWORD *)(v18 + 24) = v17;
    }
    USBPORT_AssertSig((ULONG_PTR)(v11 - 37));
    v11 = (_QWORD *)*v11;
    if ( USBPORT_EndpointFromHandle(v17[55]) == a2 )
      ++v5;
  }
  if ( *(_QWORD *)(v12 + 40) )
  {
    v7 = *(_QWORD *)(v12 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v7 = 878932069;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = v5;
  }
  LOBYTE(v7) = v8;
  USBPORT_ReleaseEpListLock(a1, v7);
  return v5;
}
