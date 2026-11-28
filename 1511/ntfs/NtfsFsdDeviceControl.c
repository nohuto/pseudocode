/*
 * XREFs of NtfsFsdDeviceControl @ 0x1C00FC3B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdi
  int v18; // [rsp+30h] [rbp-58h]
  ULONG_PTR v19; // [rsp+38h] [rbp-50h]
  _BYTE v20[72]; // [rsp+40h] [rbp-48h] BYREF
  _IRP *v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h]
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a2;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 == 5488640 || v6 == 508004 )
  {
    memset(v20, 0, 40);
    v23 = 0LL;
    LOBYTE(v22) = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    v19 = NtfsInitializeTopLevelIrp((__int64)v20, 0, 0);
    NtfsInitializeIrpContext((__int64)a2, v22, 1, (void **)&v23);
    v17 = v23;
    NtfsUpdateIrpContextWithTopLevel(v23, v19);
    if ( v17 )
      NtfsPreRequestProcessingExtend(v17, 0);
    v13 = NtfsCommonDeviceControl(v17);
    KeLeaveCriticalRegion();
    return v13;
  }
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v11 = *(_QWORD *)(v8 + 32);
    if ( !v11 )
    {
LABEL_9:
      v13 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 721115);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 721116);
      return v13;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 1;
    v10 = v22;
  }
  if ( v12 != 4 )
    goto LABEL_9;
  *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
  *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
  *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
  *(_BYTE *)(v5 - 69) = 0;
  v15 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v15 - 16) = DeviceControlCompletionRoutine;
  *(_QWORD *)(v15 - 8) = 0LL;
  *(_BYTE *)(v15 - 69) = -32;
  KeEnterCriticalRegion();
  v18 = NtfsCallStorageDriver(*(_QWORD *)(v10 + 208), (__int64)a2, 0LL, &v21);
  KeLeaveCriticalRegion();
  if ( v18 >= 0 )
    return (unsigned int)v21;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 721167);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v18, v16, 0);
  return (unsigned int)v18;
}
