/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00B32B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rsi
  __int64 v4; // r9
  __int64 v5; // rax
  char v6; // cl
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  int ActivityIdIrp; // eax
  _BYTE *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdi
  PFILE_OBJECT v15; // rsi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-D7h]
  int v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-C0h]
  ULONG_PTR v21; // [rsp+50h] [rbp-B8h]
  _IRP *v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[6]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v24[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE Event[44]; // [rsp+A0h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-3Ch]
  int v27; // [rsp+D0h] [rbp-38h]
  __int64 v28; // [rsp+D4h] [rbp-34h]

  v22 = a2;
  memset(v23, 0, 40);
  *(_QWORD *)v18 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v21 = NtfsInitializeTopLevelIrp((__int64)v23, 0, 0);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)v18);
  v3 = *(_DWORD **)v18;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v18, v21);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_BYTE *)(v5 + 1);
  if ( v6 == 1 )
  {
    v7 = NtfsPostRequest(v3, (__int64)a2, 1, 0);
    goto LABEL_33;
  }
  if ( v6 == 2 )
  {
    v7 = NtfsVerifyVolumeRequest(v3, a2);
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v5 + 24) == 639040 )
  {
    *(_DWORD *)(v5 - 64) = -1;
    *(_DWORD *)(v5 - 56) = -1;
    *(_DWORD *)(v5 - 48) = 0;
  }
  if ( *(_DWORD *)(v5 + 24) == 590047 )
  {
    v8 = *((_QWORD *)a2 + 23);
    *(_DWORD *)(v8 - 64) = -1;
    *(_DWORD *)(v8 - 56) = -1;
    *(_DWORD *)(v8 - 48) = -1;
  }
  v19 = 0LL;
  FileObject = 0LL;
  v9 = *((_QWORD *)a2 + 23);
  if ( !*(_BYTE *)(v9 + 1) )
    goto LABEL_32;
  if ( *(_BYTE *)(v9 + 1) != 1 )
  {
    if ( *(_BYTE *)(v9 + 1) != 4 )
    {
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1181481LL);
      v10 = *(_QWORD *)v18;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v18, 0xC0000010, 1181482LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(v10, a2, -1073741808, v4, 0);
      goto LABEL_33;
    }
LABEL_32:
    v7 = NtfsUserFsRequest(v3, (_DWORD)a2);
    goto LABEL_33;
  }
  if ( (dword_1C007F1D0 & 0x4000000) != 0 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v24);
    v12 = v24;
    if ( ActivityIdIrp < 0 )
      v12 = 0LL;
    v23[5] = v12;
  }
  v7 = NtfsMountVolume((int)v3);
  v14 = v19;
  if ( !v7 )
  {
    LOBYTE(v13) = 1;
    TxfInitializeVolume(v19, v13);
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0 )
    {
      if ( *(_QWORD *)(v14 + 192) )
        NtfsPostSpecial(0, v14, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
    }
  }
  v15 = FileObject;
  if ( FileObject )
  {
    *(_DWORD *)Event = 4194305;
    *(_QWORD *)&Event[24] = 0LL;
    *(_DWORD *)&Event[32] = -1;
    *(_QWORD *)&Event[36] = 1LL;
    v26 = 8;
    v27 = 16;
    v28 = 0x5300460054004ELL;
    FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
    KeSetEvent((PRKEVENT)(v14 + 6752), 0, 0);
    ObfDereferenceObject(v15);
  }
LABEL_33:
  KeLeaveCriticalRegion();
  return v7;
}
