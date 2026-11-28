/*
 * XREFs of USBPORT_RemoveDeviceHandle @ 0x1C0004920
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C00390C4 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B5B8 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000EDAC (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

NTSTATUS __fastcall USBPORT_RemoveDeviceHandle(__int64 a1, struct _KEVENT *a2, unsigned int a3, char a4, char a5)
{
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // bl
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  USBPORT_AssertSig((ULONG_PTR)a2);
  v9 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v9);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1148020082;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( a4 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 1986284364;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v17 + 1576), Executive, 0, 0, 0LL);
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 4672));
  USBPORT_SetDeviceHandleState(a1, a2, 8LL, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 4672), v12);
  LOBYTE(v13) = a5;
  USBPORT_AbortAllTransfers(a1, a2, v13);
  if ( a4 )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
  }
  if ( _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
  {
    KeSetEvent(a2 + 1, 0, 0);
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 826819667;
      *(_QWORD *)(v15 + 8) = a2;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
  }
  return KeWaitForSingleObject(&a2[1], Executive, 0, 0, 0LL);
}
