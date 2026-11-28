/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00C67A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  char v6; // cl
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdi
  int ActivityIdIrp; // eax
  _BYTE *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  PFILE_OBJECT v14; // rsi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-D7h]
  int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-C0h]
  ULONG_PTR v20; // [rsp+50h] [rbp-B8h]
  _IRP *v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[6]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE Event[44]; // [rsp+A0h] [rbp-68h] BYREF
  int v25; // [rsp+CCh] [rbp-3Ch]
  int v26; // [rsp+D0h] [rbp-38h]
  __int64 v27; // [rsp+D4h] [rbp-34h]

  v21 = a2;
  memset(v22, 0, 40);
  *(_QWORD *)v17 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v20 = NtfsInitializeTopLevelIrp((__int64)v22, 0, 0);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)v17);
  v3 = *(_DWORD **)v17;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v17, v20);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_BYTE *)(v5 + 1);
  if ( v6 == 1 )
  {
    v7 = NtfsPostRequest(v3, (__int64)a2, 1, 0);
    goto LABEL_31;
  }
  if ( v6 == 2 )
  {
    v7 = NtfsVerifyVolumeRequest(v3, a2);
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v5 + 24) == 639040 )
  {
    *(_DWORD *)(v5 - 64) = -1;
    *(_DWORD *)(v5 - 56) = -1;
    *(_DWORD *)(v5 - 48) = 0;
  }
  v18 = 0LL;
  FileObject = 0LL;
  v8 = *((_QWORD *)a2 + 23);
  if ( !*(_BYTE *)(v8 + 1) )
    goto LABEL_30;
  if ( *(_BYTE *)(v8 + 1) != 1 )
  {
    if ( *(_BYTE *)(v8 + 1) != 4 )
    {
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1181451LL);
      v9 = *(_QWORD *)v17;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v17, 0xC0000010, 1181452LL);
      NtfsExtendedCompleteRequestInternal(v9, a2, -1073741808, 1u, 0);
      goto LABEL_31;
    }
LABEL_30:
    v7 = NtfsUserFsRequest((__int64)v3, a2, v4);
    goto LABEL_31;
  }
  if ( (dword_1C0078E70 & 0x4000000) != 0 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v23);
    v11 = v23;
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v22[5] = v11;
  }
  v7 = NtfsMountVolume((int)v3);
  v13 = v18;
  if ( !v7 )
  {
    LOBYTE(v12) = 1;
    TxfInitializeVolume(v18, v12);
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) == 0 )
    {
      if ( *(_QWORD *)(v13 + 192) )
        NtfsPostSpecial(0, v13, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
    }
  }
  v14 = FileObject;
  if ( FileObject )
  {
    *(_DWORD *)Event = 4194305;
    *(_QWORD *)&Event[24] = 0LL;
    *(_DWORD *)&Event[32] = -1;
    *(_QWORD *)&Event[36] = 1LL;
    v25 = 8;
    v26 = 16;
    v27 = 0x5300460054004ELL;
    FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
    KeSetEvent((PRKEVENT)(v13 + 6704), 0, 0);
    ObfDereferenceObject(v14);
  }
LABEL_31:
  KeLeaveCriticalRegion();
  return v7;
}
