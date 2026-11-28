/*
 * XREFs of NtfsFsdLockControl @ 0x1C003CCA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCommonLockControl @ 0x1C01A85CC (NtfsCommonLockControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdLockControl(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  PVOID v4; // rdi
  unsigned int v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[64]; // [rsp+28h] [rbp-40h] BYREF
  PVOID Context; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+88h] [rbp+20h]

  memset(v7, 0, 0x28uLL);
  Context = 0LL;
  KeEnterCriticalRegion();
  v9 = NtfsInitializeTopLevelIrp((__int64)v7, 0, 0);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &Context);
  v4 = Context;
  NtfsUpdateIrpContextWithTopLevel((__int64)Context, v9);
  v6 = NtfsCommonLockControl(v4, a2);
  KeLeaveCriticalRegion();
  return v6;
}
