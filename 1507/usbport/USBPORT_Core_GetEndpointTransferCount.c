/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00048A4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C000495C (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00175D0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C0014BC0 (USBPORT_AcquireEpListLock.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // edi
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rbp
  __int64 v15; // rdx
  _QWORD *v16; // rbp
  __int64 v17; // rdx
  KIRQL v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AcquireEpListLock(a1, &v18);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 811823205;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = *(_QWORD **)(v2 + 4432);
  while ( v8 != (_QWORD *)(v2 + 4432) )
  {
    v13 = *(_QWORD *)(a1 + 64);
    v14 = v8 - 2;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845377637;
      *(_QWORD *)(v15 + 8) = v8;
      *(_QWORD *)(v15 + 16) = v14[26];
      *(_QWORD *)(v15 + 24) = v14;
    }
    USBPORT_AssertSig((ULONG_PTR)(v8 - 2), *((_DWORD *)v14 + 12), 0x43787254u);
    v8 = (_QWORD *)*v8;
    if ( USBPORT_EndpointFromHandle(v14[55]) == a2 )
      ++v5;
  }
  v9 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( v9 == (_QWORD *)(v2 + 4392) )
      break;
    v16 = v9 - 37;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v17 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v17 = 862154853;
      *(_QWORD *)(v17 + 8) = v9;
      *(_QWORD *)(v17 + 16) = v16[26];
      *(_QWORD *)(v17 + 24) = v16;
    }
    USBPORT_AssertSig((ULONG_PTR)(v9 - 37), *((_DWORD *)v16 + 12), 0x43787254u);
    v9 = (_QWORD *)*v9;
    if ( USBPORT_EndpointFromHandle(v16[55]) == a2 )
      ++v5;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_DWORD *)v11 = 878932069;
    *(_QWORD *)(v11 + 24) = v5;
  }
  USBPORT_ReleaseEpListLock(a1, v18);
  return v5;
}
