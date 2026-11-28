/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C00FD248
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsGetOriginalVolumeGuid @ 0x1C0148A78 (NtfsGetOriginalVolumeGuid.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FC700 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        PLARGE_INTEGER a5,
        unsigned int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  PIRP v12; // rbx
  PIRP v13; // rdx
  NTSTATUS v14; // eax
  unsigned __int32 v15; // edi
  int v17; // r8d
  NTSTATUS v18; // edx
  PIRP Irp; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v20[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h]
  struct _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF

  v20[0] = 0;
  v20[1] = 0;
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v10 = NtfsBuildBufferedDeviceControlIrp(a1, a2, a3, a4, (unsigned int)a5, 3, &Irp);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v17 = 1189995;
    v18 = v10;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v17);
    return v11;
  }
  v12 = Irp;
  v13 = Irp;
  *((_QWORD *)Irp + 9) = v20;
  *((_QWORD *)v13 + 10) = &Event;
  v14 = NtfsCallStorageDriver(a1, (__int64)v13, 0LL, &a6);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v11 = a6;
    if ( a6 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = v20[0];
    }
    if ( !(_BYTE)NtfsStatusDebugFlags || !v11 )
      return v11;
    v17 = 1190028;
    v18 = v11;
    goto LABEL_14;
  }
  *((_DWORD *)v12 + 12) = v14;
  IofCompleteRequest(v12, 1);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1190010);
  return v15;
}
