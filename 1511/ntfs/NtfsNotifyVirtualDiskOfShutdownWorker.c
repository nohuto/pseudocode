/*
 * XREFs of NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C00444A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 */

void __fastcall NtfsNotifyVirtualDiskOfShutdownWorker(__int64 a1, __int64 a2)
{
  PIRP v3; // rax
  _IRP *v4; // rbx
  NTSTATUS v5; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  _QWORD InputBuffer[3]; // [rsp+60h] [rbp+27h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp+3Fh] BYREF
  int v9; // [rsp+A8h] [rbp+6Fh] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
  {
    InputBuffer[2] = 2LL;
    InputBuffer[0] = 0LL;
    InputBuffer[1] = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v3 = IoBuildDeviceIoControlRequest(
           0x2D9194u,
           *(PDEVICE_OBJECT *)(a2 + 208),
           InputBuffer,
           0x18u,
           0LL,
           0,
           0,
           &Event,
           &IoStatusBlock);
    v4 = v3;
    if ( v3 )
    {
      v5 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 208), (__int64)v3, 0LL, &v9);
      if ( v5 < 0 )
      {
        *((_DWORD *)v4 + 12) = v5;
        IofCompleteRequest(v4, 1);
      }
      if ( v9 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
