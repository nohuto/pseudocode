/*
 * XREFs of USBPORTBUSIF_AbortAllDevicePipes @ 0x1C00175D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0009C70 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0009CE4 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0015F98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001D440 (USBPORT_NeoValidDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_AbortAllDevicePipes(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // r8d
  _QWORD *i; // rdi
  ULONG_PTR v11; // rcx
  _DWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD **)(v4 + 16);
  USBPORT_AssertSig(v5[8], *(_DWORD *)v5[8], 0x4F444648u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1986284364;
    *(_QWORD *)(v8 + 8) = a2;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle((_DWORD)v5, a2, v9, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
      v11 = *(i - 1);
      if ( v11 != 235802126 )
      {
        v12 = (_DWORD *)USBPORT_EndpointFromHandle(v11);
        if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount((__int64)v5, (__int64)v12) )
          USBPORT_Core_SyncAbortEndpoint(v5, v12);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v13 = v5[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
    *(_DWORD *)v14 = 1986284373;
    *(_QWORD *)(v14 + 8) = a2;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v13 + 1576), 16, 1, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return v7;
}
