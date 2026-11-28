/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0121998 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C0187EB0 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00FC700 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        _DWORD *a9,
        PIRP *a10)
{
  NTSTATUS v13; // eax
  unsigned __int32 v14; // ebx
  PIRP v15; // rbx
  PIRP v16; // rdx
  __int64 v17; // rax
  NTSTATUS v18; // eax
  unsigned __int32 v19; // edi
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  v13 = NtfsBuildBufferedDeviceControlIrp(a1, 2987012LL, a5, a6, a7, a8, Irp);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1190172);
    return v14;
  }
  else
  {
    v15 = Irp[0];
    v16 = Irp[0];
    *((_QWORD *)Irp[0] + 9) = 0LL;
    *((_QWORD *)v16 + 10) = 0LL;
    v17 = *((_QWORD *)v16 + 23);
    *(_QWORD *)(v17 - 16) = a3;
    *(_QWORD *)(v17 - 8) = a4;
    *(_BYTE *)(v17 - 69) = -32;
    v18 = NtfsCallStorageDriver(a1, (__int64)v16, 0LL, a9);
    v19 = v18;
    if ( v18 < 0 )
    {
      *((_DWORD *)v15 + 12) = v18;
      IofCompleteRequest(v15, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v19, 1190202);
    }
    else if ( a10 )
    {
      *a10 = v15;
    }
    return v19;
  }
}
