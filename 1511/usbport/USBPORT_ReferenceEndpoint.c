/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x1C000CB30
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C000B24C (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C000B540 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000E2F8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C00204AC (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_AbortPipe @ 0x1C0039D90 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003A990 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_iReferenceEndpointObject @ 0x1C000CC50 (USBPORT_iReferenceEndpointObject.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  __int64 v5; // rsi
  KIRQL v10; // al
  _DWORD *v11; // r8
  KIRQL v12; // r12
  PVOID PoolWithTag; // rax
  void *v14; // rsi
  int v15; // r15d
  __int64 v16; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = *(_DWORD **)(a1 + 64);
  v12 = v10;
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x4F444648uLL, 0LL);
  if ( a3 )
  {
    *a3 = 0LL;
    if ( a2 )
    {
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
      v14 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 0x38uLL);
      else
        v14 = (void *)(a2 + 640);
      v15 = USBPORT_iReferenceEndpointObject(a1, a2, (_DWORD)v14, a4, a5);
      if ( v15 < 0 )
      {
        if ( v14 != (void *)(a2 + 640) )
          ExFreePoolWithTag(v14, 0x70627375u);
      }
      else
      {
        *a3 = v14;
      }
    }
    else
    {
      v15 = -1073741811;
    }
  }
  else
  {
    v15 = -1073741811;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v16 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), v12);
  return (unsigned int)v15;
}
