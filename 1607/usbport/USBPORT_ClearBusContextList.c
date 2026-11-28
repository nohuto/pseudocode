/*
 * XREFs of USBPORT_ClearBusContextList @ 0x1C0035714
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 */

void __fastcall USBPORT_ClearBusContextList(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // bp
  __int64 **v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rax
  ULONG_PTR v8; // rbx
  struct _KEVENT *v9; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1312);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  v5 = (__int64 **)(v1 + 1296);
  while ( *v5 != (__int64 *)v5 )
  {
    v6 = *v5;
    v7 = **v5;
    if ( (__int64 **)(*v5)[1] != v5 || *(__int64 **)(v7 + 8) != v6 )
      __fastfail(3u);
    *v5 = (__int64 *)v7;
    v8 = (ULONG_PTR)(v6 - 4);
    *(_QWORD *)(v7 + 8) = v5;
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x43737542u);
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_DWORD *)(v8 + 4) = 2;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 8)) != -1 )
    {
      v9 = *(struct _KEVENT **)(v8 + 64);
      *(_DWORD *)(v8 + 4) = 3;
      if ( v9 )
      {
        USBPORT_DereferenceDeviceHandle(a1, v9, v8, 0x54437362u, 0);
        *(_QWORD *)(v8 + 64) = 0LL;
      }
    }
    ExFreePoolWithTag((PVOID)v8, 0x70627375u);
  }
  KeReleaseSpinLock(v3, v4);
}
