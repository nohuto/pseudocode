/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C00FD90C
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C01AA500 (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FD1B0 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        unsigned int a5,
        PLARGE_INTEGER a6,
        __int64 a7)
{
  int v11; // eax
  unsigned __int32 v12; // ebx
  PIRP v13; // rdi
  PIRP v14; // rdx
  NTSTATUS v15; // eax
  __int64 v17; // r8
  unsigned __int32 v18; // edx
  PIRP Irp; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v20[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h]
  struct _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF

  v20[0] = 0;
  v20[1] = 0;
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v11 = NtfsBuildBufferedDeviceControlIrp(a1, a3, a4, a5, (unsigned int)a6, 3, &Irp);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 1190481LL;
      v18 = v11;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v17);
    }
  }
  else
  {
    v13 = Irp;
    v14 = Irp;
    *((_QWORD *)Irp + 9) = v20;
    *((_QWORD *)v14 + 10) = &Event;
    v15 = NtfsCallStorageDriver(a1, (__int64)v14, a2, 0LL, 0LL, &a7);
    v12 = v15;
    if ( v15 < 0 )
    {
      *((_DWORD *)v13 + 12) = v15;
      IofCompleteRequest(v13, 1);
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1190498LL;
LABEL_13:
        v18 = v12;
        goto LABEL_14;
      }
    }
    else
    {
      v12 = a7;
      if ( (_DWORD)a7 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v12 = v20[0];
      }
      if ( NtfsStatusDebugFlags && v12 )
      {
        v17 = 1190516LL;
        goto LABEL_13;
      }
    }
  }
  return v12;
}
