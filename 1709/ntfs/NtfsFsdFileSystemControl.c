/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00B6AD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  char *v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rax
  char v6; // cl
  __int64 v7; // rax
  unsigned int v8; // esi
  PFILE_OBJECT v9; // rdi
  __int64 v10; // rax
  PVOID v11; // rdi
  int ActivityIdIrp; // eax
  _BYTE *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbx
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-E7h]
  PVOID StartContext; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-D8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-D0h]
  ULONG_PTR v21; // [rsp+50h] [rbp-C8h]
  _IRP *v22; // [rsp+58h] [rbp-C0h]
  _IRP *v23; // [rsp+60h] [rbp-B8h]
  _BYTE v24[40]; // [rsp+68h] [rbp-B0h] BYREF
  _BYTE *v25; // [rsp+90h] [rbp-88h]
  _BYTE v26[24]; // [rsp+98h] [rbp-80h] BYREF
  _BYTE Event[44]; // [rsp+B0h] [rbp-68h] BYREF
  int v28; // [rsp+DCh] [rbp-3Ch]
  int v29; // [rsp+E0h] [rbp-38h]
  __int64 v30; // [rsp+E4h] [rbp-34h]

  v23 = a2;
  v22 = a2;
  memset(v24, 0, sizeof(v24));
  StartContext = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v21 = NtfsInitializeTopLevelIrp((__int64)v24, 0, 0);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &StartContext);
  v3 = (char *)StartContext;
  NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v21);
  if ( v3 )
    NtfsPreRequestProcessingExtend((__int64)v3, 0);
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_BYTE *)(v5 + 1);
  if ( v6 == 1 )
  {
    v8 = NtfsPostRequest(v3, (__int64)a2, 1, 0);
  }
  else if ( v6 == 2 )
  {
    v8 = NtfsVerifyVolumeRequest((__int64)v3, a2);
  }
  else
  {
    if ( *(_DWORD *)(v5 + 24) == 639040 )
    {
      *(_DWORD *)(v5 - 64) = -1;
      *(_DWORD *)(v5 - 56) = -1;
      *(_DWORD *)(v5 - 48) = 0;
    }
    if ( *(_DWORD *)(v5 + 24) == 590047 )
    {
      v10 = *((_QWORD *)a2 + 23);
      *(_DWORD *)(v10 - 64) = -1;
      *(_DWORD *)(v10 - 56) = -1;
      *(_DWORD *)(v10 - 48) = -1;
    }
    v19 = 0LL;
    FileObject = 0LL;
    v7 = *((_QWORD *)a2 + 23);
    switch ( *(_BYTE *)(v7 + 1) )
    {
      case 0:
        goto LABEL_12;
      case 1:
        if ( (dword_1C00841F0 & 0x4000000) != 0 )
        {
          ActivityIdIrp = IoGetActivityIdIrp(a2, v26);
          v13 = v26;
          if ( ActivityIdIrp < 0 )
            v13 = 0LL;
          v25 = v13;
        }
        v8 = NtfsMountVolume((int)v3);
        v15 = v19;
        if ( !v8 )
        {
          LOBYTE(v14) = 1;
          TxfInitializeVolume(v19, v14);
          if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0 )
          {
            if ( *(_QWORD *)(v15 + 192) )
              NtfsPostSpecial(0, v15, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
          }
        }
        v9 = FileObject;
        if ( FileObject )
        {
          *(_DWORD *)Event = 4194305;
          *(_QWORD *)&Event[24] = 0LL;
          *(_DWORD *)&Event[32] = -1;
          *(_QWORD *)&Event[36] = 1LL;
          v28 = 8;
          v29 = 16;
          v30 = 0x5300460054004ELL;
          FsRtlNotifyVolumeEventEx(FileObject, 6u, (PTARGET_DEVICE_CUSTOM_NOTIFICATION)Event);
          KeSetEvent((PRKEVENT)(v15 + 6688), 0, 0);
          ObfDereferenceObject(v9);
        }
        break;
      case 4:
LABEL_12:
        v8 = NtfsUserFsRequest(v3);
        break;
      default:
        v8 = -1073741808;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181495LL);
        v11 = StartContext;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)StartContext, 3221225488LL, 1181496LL);
        LOBYTE(v4) = v22 != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)v11, a2, -1073741808, v4, 0);
        break;
    }
  }
  KeLeaveCriticalRegion();
  return v8;
}
