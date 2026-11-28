/*
 * XREFs of NtfsFsdDirectoryControl @ 0x1C00B96A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDirectoryControl(__int64 a1, _IRP *a2)
{
  BOOLEAN IsOperationSynchronous; // al
  void *v4; // rdi
  unsigned int v6; // [rsp+20h] [rbp-48h]
  _BYTE v7[64]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+88h] [rbp+20h]

  memset(v7, 0, 0x28uLL);
  v8 = 0LL;
  KeEnterCriticalRegion();
  v9 = NtfsInitializeTopLevelIrp((__int64)v7, 1, 1);
  IsOperationSynchronous = IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)&v8);
  v4 = (void *)v8;
  NtfsUpdateIrpContextWithTopLevel(v8, v9);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v6 = NtfsCommonDirectoryControl(v4, (_DWORD)a2);
  KeLeaveCriticalRegion();
  return v6;
}
