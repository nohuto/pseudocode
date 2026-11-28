/*
 * XREFs of UsbDevice_EnableInvalidHandleTracking @ 0x1C0007AEC
 * Callers:
 *     RootHub_EvtUSBDInterfaceV1Request @ 0x1C00063C0 (RootHub_EvtUSBDInterfaceV1Request.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbDevice_EnableInvalidHandleTracking(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  KIRQL v4; // r10
  __int64 v5; // rcx
  _QWORD *v6; // r9
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 128);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 400LL));
  v4 = KeAcquireSpinLockRaiseToDpc(v2);
  if ( !*(_BYTE *)(a1 + 377) )
  {
    v5 = *(_QWORD *)(a1 + 80) - 176LL;
    v6 = *(_QWORD **)(a1 + 80);
    if ( (_QWORD *)(a1 + 80) != v6 )
    {
      v7 = a1 + 112;
      do
      {
        v8 = *(_QWORD **)(a1 + 120);
        v9 = (_QWORD *)(v5 + 256);
        *v9 = v7;
        v9[1] = v8;
        if ( *v8 != v7 )
          __fastfail(3u);
        *v8 = v9;
        *(_QWORD *)(a1 + 120) = v9;
        v5 = *v6 - 176LL;
        v6 = (_QWORD *)(v5 + 176);
      }
      while ( a1 + 80 != v5 + 176 );
    }
    *(_BYTE *)(a1 + 377) = 1;
  }
  KeReleaseSpinLock(v2, v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 400LL), v3);
}
