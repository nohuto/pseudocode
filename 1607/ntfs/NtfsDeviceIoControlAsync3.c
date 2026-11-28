/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0019D70 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0144190 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C017DBC4 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FD1B0 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        PVOID a8,
        int a9,
        _DWORD *a10,
        PIRP *a11)
{
  int v14; // eax
  unsigned __int32 v15; // ebx
  PIRP v16; // rdi
  PIRP v17; // rdx
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  __int64 v21; // r8
  unsigned __int32 v22; // edx
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  v14 = NtfsBuildBufferedDeviceControlIrp(a1, 2987012LL, a6, a7, (_DWORD)a8, a9, Irp);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v15;
    v21 = 1190663LL;
    v22 = v14;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v21);
    return v15;
  }
  v16 = Irp[0];
  v17 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v17 + 10) = 0LL;
  v18 = *((_QWORD *)v17 + 23);
  *(_QWORD *)(v18 - 8) = a5;
  *(_QWORD *)(v18 - 16) = a4;
  *(_BYTE *)(v18 - 69) = -32;
  v19 = NtfsCallStorageDriver(a1, (__int64)v17, a2, 0LL, 0LL, a10);
  v15 = v19;
  if ( v19 < 0 )
  {
    *((_DWORD *)v16 + 12) = v19;
    IofCompleteRequest(v16, 1);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v21 = 1190695LL;
    v22 = v15;
    goto LABEL_8;
  }
  if ( a11 )
    *a11 = v16;
  return v15;
}
