/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00D79C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  int ActivityIdIrp; // eax
  _BYTE *v11; // rcx
  __int64 v12; // rdx
  struct _KEVENT *v13; // rbx
  PFILE_OBJECT v14; // rdi
  BOOLEAN IsOperationSynchronous; // [rsp+31h] [rbp-D7h]
  int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct _KEVENT *v18; // [rsp+40h] [rbp-C8h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-C0h]
  _IRP *v20; // [rsp+50h] [rbp-B8h]
  ULONG_PTR v21; // [rsp+58h] [rbp-B0h]
  _BYTE v22[40]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE *v23; // [rsp+88h] [rbp-80h]
  _BYTE v24[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE Event[44]; // [rsp+A0h] [rbp-68h] BYREF
  int v26; // [rsp+CCh] [rbp-3Ch]
  int v27; // [rsp+D0h] [rbp-38h]
  __int64 v28; // [rsp+D4h] [rbp-34h]

  v20 = a2;
  memset(v22, 0, sizeof(v22));
  *(_QWORD *)v17 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  v21 = NtfsInitializeTopLevelIrp((__int64)v22, 0, 0);
  NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, (void **)v17);
  v3 = *(_DWORD **)v17;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v17, v21);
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
    v8 = NtfsVerifyVolumeRequest(v3, (__int64)a2);
  }
  else
  {
    if ( *(_DWORD *)(v5 + 24) == 639040 )
    {
      *(_DWORD *)(v5 - 64) = -1;
      *(_DWORD *)(v5 - 56) = -1;
      *(_DWORD *)(v5 - 48) = 0;
    }
    v18 = 0LL;
    FileObject = 0LL;
    v7 = *((_QWORD *)a2 + 23);
    switch ( *(_BYTE *)(v7 + 1) )
    {
      case 0:
        goto LABEL_10;
      case 1:
        if ( (dword_1C0073F50 & 0x4000000) != 0 )
        {
          ActivityIdIrp = IoGetActivityIdIrp(a2, v24);
          v11 = v24;
          if ( ActivityIdIrp < 0 )
            v11 = 0LL;
          v23 = v11;
        }
        v8 = NtfsMountVolume((int)v3);
        v13 = v18;
        if ( !v8 )
        {
          LOBYTE(v12) = 1;
          TxfInitializeVolume(v18, v12);
        }
        v14 = FileObject;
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
          KeSetEvent(v13 + 279, 0, 0);
          ObfDereferenceObject(v14);
        }
        break;
      case 4:
LABEL_10:
        v8 = NtfsUserFsRequest((_DWORD)v3);
        break;
      default:
        v8 = -1073741808;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1181403);
        v9 = *(_QWORD *)v17;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v17, -1073741808, 1181404);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(v9, (__int64)a2, -1073741808, v4, 0);
        break;
    }
  }
  KeLeaveCriticalRegion();
  return v8;
}
