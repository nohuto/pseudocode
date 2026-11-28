/*
 * XREFs of USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003AB94
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0033060 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C000439C (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00049F8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000E280 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C001F0B8 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F540 (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfersAndCloseAllPipes(_QWORD *a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  ULONG_PTR v7; // rbp
  __int64 v8; // rcx
  KIRQL v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  USBPORT_ReferenceAllDeviceHandles((__int64)a1, (__int64)v13, v3, 1147232833, v12, v13);
  while ( 1 )
  {
    result = v13[0];
    if ( (_QWORD *)v13[0] == v13 )
      break;
    v5 = *(_QWORD *)v13[0];
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 || *(_QWORD *)(v5 + 8) != v13[0] )
      __fastfail(3u);
    v13[0] = *(_QWORD *)v13[0];
    *(_QWORD *)(v5 + 8) = v13;
    v6 = a1[8];
    v7 = *(_QWORD *)(result - 48);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1986284364;
      *(_QWORD *)(v8 + 8) = v7;
    }
    KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    USBPORT_SetDeviceHandleState((__int64)a1, v7, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v9);
    USBPORT_AbortAllTransfers(a1, v7, 1);
    if ( *(_QWORD *)(v7 + 72) )
      USBPORT_InternalCloseConfiguration(v7, a1);
    USBPORT_ClosePipe(v7, a1, v7 + 80);
    v10 = a1[8];
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_DWORD *)v11 = 1986284373;
      *(_QWORD *)(v11 + 8) = v7;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v10 + 1576), 16, 1, 0);
    USBPORT_DereferenceDeviceHandle((__int64)a1, (struct _KEVENT *)v7, (__int64)v13, 0x44616241u, 1);
  }
  return result;
}
