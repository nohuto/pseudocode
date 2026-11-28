/*
 * XREFs of TxfCleanTxfDir @ 0x1C011F6D8
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01D9F70 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01DB9E4 (TxfConvertMungedNameToTxfFileId.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01E2B58 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfCleanTxfDir(_FILE_OBJECT *a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  _QWORD *v6; // rbx
  unsigned int v7; // edi
  _QWORD *v8; // r14
  unsigned __int8 *v9; // r14
  int v10; // eax
  int v11; // r13d
  unsigned __int8 v12; // cl
  _QWORD *PoolWithTag; // rbx
  PVOID v14; // rax
  _QWORD *v15; // rax
  unsigned __int32 v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rbx
  NTSTATUS v19; // eax
  char result; // al
  _QWORD *v21; // rax
  int v22; // [rsp+20h] [rbp-2B8h]
  int v23; // [rsp+28h] [rbp-2B0h]
  char v24; // [rsp+40h] [rbp-298h]
  char v25; // [rsp+44h] [rbp-294h]
  char FileInformation[3]; // [rsp+45h] [rbp-293h] BYREF
  unsigned __int32 v27; // [rsp+48h] [rbp-290h]
  _QWORD *P; // [rsp+50h] [rbp-288h] BYREF
  _QWORD **p_P; // [rsp+58h] [rbp-280h]
  char v30; // [rsp+60h] [rbp-278h]
  char v31; // [rsp+61h] [rbp-277h]
  HANDLE Handle; // [rsp+68h] [rbp-270h] BYREF
  int v33[2]; // [rsp+70h] [rbp-268h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-260h]
  _QWORD *v35; // [rsp+80h] [rbp-258h]
  unsigned __int16 v36; // [rsp+88h] [rbp-250h] BYREF
  unsigned __int16 v37; // [rsp+8Ah] [rbp-24Eh]
  __int64 v38; // [rsp+90h] [rbp-248h]
  PFILE_OBJECT FileObject[2]; // [rsp+98h] [rbp-240h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-230h]
  __int64 v41; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-220h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-218h]
  __int64 v44; // [rsp+C8h] [rbp-210h]
  char v45[16]; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v46[46]; // [rsp+E0h] [rbp-1F8h] BYREF
  int v47[20]; // [rsp+250h] [rbp-88h] BYREF

  v40 = a2;
  FileObject[1] = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v44 = v3;
  v4 = 0;
  v24 = 0;
  v5 = 0;
  v25 = 0;
  v35 = 0LL;
  Handle = 0LL;
  *(_QWORD *)v33 = 0LL;
  *((_DWORD *)a1 + 99) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v47, 0, 0x44uLL);
  LOBYTE(v47[16]) = 1;
  HIWORD(v47[16]) = 42;
  p_P = &P;
  v6 = &P;
  P = &P;
  while ( !v5 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v3 + 168), v3, 0);
    memset(v46, 0, sizeof(v46));
    v46[12] = (__int64)&v46[14];
    LOWORD(v46[41]) = 3;
    FindFirstIndexEntry(a1, v3, (__int64)v47, (__int64)v46);
    v7 = 0;
    v34 = 0;
    while ( v7 < 0x64 )
    {
      if ( !FindNextIndexEntry((__int64)a1, v3, (__int64)v47, 1, 1u, (__int64)v46, v4, 0LL) )
      {
        v25 = 1;
        v30 = 1;
        break;
      }
      v24 = 1;
      v31 = 1;
      v9 = (unsigned __int8 *)(*(_QWORD *)(v46[38] + 24) + 16LL);
      v37 = 2 * *(unsigned __int8 *)(*(_QWORD *)(v46[38] + 24) + 80LL);
      v36 = v37;
      v38 = (__int64)(v9 + 66);
      v10 = TxfConvertMungedNameToTxfFileId(0LL, &v36, 0LL);
      v11 = v10;
      v12 = v9[65];
      if ( (v12 || v10) && (v12 == 1 || v10 && v12 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
        v35 = PoolWithTag;
        v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v9[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v14;
        memmove(v14, v9, 2LL * v9[64] + 66);
        *((_BYTE *)PoolWithTag + 24) = v11 == 0;
        v15 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        *PoolWithTag = &P;
        PoolWithTag[1] = v15;
        *v15 = PoolWithTag;
        p_P = (_QWORD **)PoolWithTag;
        v34 = ++v7;
        v35 = 0LL;
      }
      v4 = 1;
    }
    if ( *((_DWORD *)a1 + 5) )
      NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupIndexContext((__int64)a1, (__int64)v46);
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v3 + 168));
    v6 = P;
    v8 = P;
    while ( v8 != &P )
    {
      v43 = v8[2];
      v37 = 2 * *(unsigned __int8 *)(v43 + 64);
      v36 = v37;
      v38 = v43 + 66;
      v16 = TxfOpenByNameInTxfSubdir(
              (_DWORD)a1,
              v40,
              (int)v43 + 66,
              v37 >> 1,
              v22,
              v23,
              (__int64)&Handle,
              (__int64)FileObject);
      v27 = v16;
      if ( v16 )
      {
        if ( v16 != -1073741766 && v16 != -1073741772 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 3345703LL);
          NtfsRaiseStatusInternal((__int64)a1, v27, 0, 0, 3345703LL);
        }
      }
      else
      {
        NtfsDecodeFileObject((__int64)a1, (__int64)FileObject[0], (__int64)v45, v33, (__int64)&v41, (__int64)&v42, 1);
        if ( *((_BYTE *)v8 + 24) )
        {
          v17 = *(_QWORD *)v33;
          NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v33, v41, 0);
          v18 = *(_QWORD *)(v42 + 72);
          NtfsRemoveLinkViaFlags((__int64)a1, v17, v3, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((int)a1, v17, v3, v43, 0);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *(_BYTE *)(*(_QWORD *)(v18 + 208) + 65LL) = 0;
          NtfsReleaseFcb((__int64)a1, v17);
        }
        else
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          *((_DWORD *)a1 + 1) |= 0x200u;
          v19 = IoSetInformation(FileObject[0], FileDispositionInformation, 1u, FileInformation);
          v27 = v19;
          *((_DWORD *)a1 + 1) &= ~0x200u;
          if ( v19 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 3345789LL);
            NtfsRaiseStatusInternal((__int64)a1, v27, 0, 0, 3345789LL);
          }
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        *((_DWORD *)a1 + 1) |= 0x200u;
        ZwClose(Handle);
        *((_DWORD *)a1 + 1) &= ~0x200u;
        Handle = 0LL;
      }
      v8 = (_QWORD *)*v8;
      v6 = P;
    }
    v5 = v25;
    v4 = v24;
  }
  while ( v6 != &P )
  {
    v21 = (_QWORD *)*v6;
    if ( (_QWORD **)v6[1] != &P || (_QWORD *)v21[1] != v6 )
      __fastfail(3u);
    P = (_QWORD *)*v6;
    v21[1] = &P;
    ExFreePoolWithTag((PVOID)v6[2], 0);
    ExFreePoolWithTag(v6, 0);
    v6 = P;
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    *((_DWORD *)a1 + 1) |= 0x200u;
    ZwClose(Handle);
    *((_DWORD *)a1 + 1) &= ~0x200u;
  }
  result = 0;
  *((_DWORD *)a1 + 99) &= 0xFFF7FFF7;
  return result;
}
