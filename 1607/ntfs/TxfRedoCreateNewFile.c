/*
 * XREFs of TxfRedoCreateNewFile @ 0x1C01ECACC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01DB6BC (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01DB8B8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01DBBB4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01E2A4C (TxfOpenByNameInParentWithHandle.c)
 */

void __fastcall TxfRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  int v14; // r12d
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  char matched; // al
  int v21; // ecx
  const char *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ebx
  HANDLE *v31; // rbx
  NTSTATUS v32; // eax
  int FileAttributes; // [rsp+28h] [rbp-110h]
  ULONG CreateOptions; // [rsp+40h] [rbp-F8h]
  void *v35; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD v36[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int16 v37; // [rsp+A0h] [rbp-98h] BYREF
  __int16 v38; // [rsp+A2h] [rbp-96h]
  __int64 v39; // [rsp+A8h] [rbp-90h]
  __int16 v40; // [rsp+B0h] [rbp-88h]
  __int16 v41; // [rsp+B2h] [rbp-86h]
  __int64 v42; // [rsp+B8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-48h] BYREF
  NTSTATUS Status; // [rsp+148h] [rbp+10h]
  PVOID Object; // [rsp+150h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+158h] [rbp+20h]

  plsn2 = a4;
  v8 = 0LL;
  v35 = 0LL;
  v36[0] = 0LL;
  Object = 0LL;
  v9 = *(_QWORD *)(a2 + 208);
  v36[1] = v9;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 24) + 472LL));
  v10 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v9 + 688) < v10 )
    *(_QWORD *)(v9 + 688) = v10;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 96, 0LL, 2, 0, 0LL, &v35, v36) >= 0 )
  {
    v11 = *(_QWORD *)(v36[0] + 24LL);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v35,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            FileAttributes,
            FileHandle,
            &Object);
    NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(v9 + 16), 1);
    if ( Object )
    {
      v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 168LL);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
    v13 = TxfComputeChildOpenResultCode(
            v12,
            (const CLFS_LSN *)v8,
            *(const CLFS_LSN **)(v11 + 168),
            (_QWORD *)(a3 + 8),
            plsn2);
    v14 = v13;
    if ( (unsigned __int16)v13 == 0x2000 )
    {
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    else
    {
      matched = TxfGenericCCORCTableMatchColumns((_QWORD *)TxfData + 16, (unsigned __int16)v13, 6, (v13 >> 15) & 6);
      if ( (matched & 1) != 0 )
      {
        v21 = v12;
        if ( v14 )
          v21 = v14;
        v22 = "CCORC";
        if ( !v14 )
          v22 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28323, v22, v21);
        if ( v12 == -1073741801
          || (v23 = (unsigned int)(v12 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v25 = (unsigned int)(v12 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3239588LL);
      }
      else if ( (matched & 6) != 0 )
      {
        if ( (matched & 2) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 16) + 2184LL));
          NtfsReleaseFcb(a1, *(_QWORD *)(v11 + 168));
          v38 = 2 * *(_WORD *)(a3 + 112);
          v37 = v38;
          if ( v38 )
            v28 = a3 + *(unsigned __int16 *)(a3 + 114);
          else
            v28 = 0LL;
          v39 = v28;
          v41 = 2 * *(_WORD *)(a3 + 116);
          v40 = v41;
          if ( v41 )
            v29 = a3 + *(unsigned __int16 *)(a3 + 118);
          else
            v29 = 0LL;
          v42 = v29;
          memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v35;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v37;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.SecurityDescriptor = (PVOID)(a3 + *(unsigned int *)(a3 + 188));
          v30 = ((*(_BYTE *)(a3 + 196) & 1) != 0 ? 1 : 64) | 0x200000;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          CreateOptions = v30;
          v31 = FileHandle;
          v32 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0xE0100u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  *(_DWORD *)(a3 + 184),
                  0,
                  2u,
                  CreateOptions,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x900u,
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 240LL) + 8LL));
          Status = v32;
          if ( v32 == -1073741771 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              28422,
              "Status",
              -1073741771);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3239692LL);
            ExRaiseStatus(-1073741566);
          }
          if ( v32 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v32, 3239701LL);
            ExRaiseStatus(Status);
          }
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ObReferenceObjectByHandle(*v31, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
          ObfDereferenceObject(Object);
          v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 168LL);
          NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(v8 + 88), 0);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
        }
        *(_OWORD *)(v8 + 112) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(a3 + 136);
        *(_OWORD *)(v8 + 144) = *(_OWORD *)(a3 + 152);
        *(_QWORD *)(v8 + 160) = *(_QWORD *)(a3 + 168);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 80), 0);
        TxfAddTxfFileIdInternal(a1, v8, v11, (_QWORD *)(a3 + 8), 1, (__int64 *)plsn2, 0LL);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 16) + 2184LL));
  }
}
