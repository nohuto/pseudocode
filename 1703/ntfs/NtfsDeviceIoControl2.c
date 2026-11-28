/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C013BA6C
 * Callers:
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01B0660 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C01C8B70 (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00A8CC8 (NtfsBuildBufferedDeviceControlIrp.c)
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
  unsigned __int32 v11; // ebx
  PIRP v12; // rdi
  PIRP v13; // rdx
  NTSTATUS v14; // eax
  __int64 v16; // r8
  PIRP Irp; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-30h] BYREF
  struct _KEVENT Object; // [rsp+58h] [rbp-20h] BYREF

  v18[0] = 0LL;
  v18[1] = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v11 = NtfsBuildBufferedDeviceControlIrp(a1, a3, a4, a5, (unsigned int)a6, 3, &Irp);
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1190461LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v16);
    return v11;
  }
  v12 = Irp;
  v13 = Irp;
  *((_QWORD *)Irp + 9) = v18;
  *((_QWORD *)v13 + 10) = &Object;
  v14 = NtfsCallStorageDriver(a1, (__int64)v13, a2, 0LL, 0LL, &a7);
  v11 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v12 + 12) = v14;
    IofCompleteRequest(v12, 1);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1190478LL;
    goto LABEL_13;
  }
  v11 = a7;
  if ( (_DWORD)a7 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v11 = v18[0];
  }
  if ( NtfsStatusDebugFlags && v11 )
  {
    v16 = 1190496LL;
    goto LABEL_13;
  }
  return v11;
}
