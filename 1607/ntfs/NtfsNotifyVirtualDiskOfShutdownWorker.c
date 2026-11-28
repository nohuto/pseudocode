/*
 * XREFs of NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C0044680
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 */

void __fastcall NtfsNotifyVirtualDiskOfShutdownWorker(__int64 a1, __int64 a2)
{
  PIRP v3; // rdi
  NTSTATUS v4; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+17h] BYREF
  _QWORD InputBuffer[3]; // [rsp+60h] [rbp+27h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+A8h] [rbp+6Fh] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
  {
    InputBuffer[2] = 2LL;
    InputBuffer[0] = 0LL;
    InputBuffer[1] = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v3 = IoBuildDeviceIoControlRequest(
           0x2D9194u,
           *(PDEVICE_OBJECT *)(a2 + 216),
           InputBuffer,
           0x18u,
           0LL,
           0,
           0,
           &Event,
           &IoStatusBlock);
    if ( v3 )
    {
      v4 = NtfsCallStorageDriver(*(_QWORD *)(a2 + 216), (__int64)v3, a2, 0LL, 0LL, &v8);
      if ( v4 < 0 )
      {
        *((_DWORD *)v3 + 12) = v4;
        IofCompleteRequest(v3, 1);
      }
      if ( (int)v8 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
