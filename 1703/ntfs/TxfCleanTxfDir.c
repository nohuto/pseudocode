/*
 * XREFs of TxfCleanTxfDir @ 0x1C013EBF4
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01ED7F4 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0158790 (TxfOpenByNameInTxfSubdir.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

char __fastcall TxfCleanTxfDir(_FILE_OBJECT *a1, __int64 a2)
{
  __int64 v3; // r15
  char v4; // r14
  char v5; // di
  _QWORD *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r8
  _QWORD *v9; // r14
  unsigned __int8 *v10; // r14
  int v11; // eax
  int v12; // r13d
  unsigned __int8 v13; // cl
  _QWORD *PoolWithTag; // rbx
  PVOID v15; // rax
  _QWORD *v16; // rax
  unsigned __int32 v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // r8
  NTSTATUS v21; // eax
  char result; // al
  _QWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-2B8h]
  int v25; // [rsp+28h] [rbp-2B0h]
  char v26; // [rsp+40h] [rbp-298h]
  char v27; // [rsp+44h] [rbp-294h]
  char FileInformation[3]; // [rsp+45h] [rbp-293h] BYREF
  unsigned __int32 v29; // [rsp+48h] [rbp-290h]
  _QWORD *P; // [rsp+50h] [rbp-288h] BYREF
  _QWORD **p_P; // [rsp+58h] [rbp-280h]
  char v32; // [rsp+60h] [rbp-278h]
  char v33; // [rsp+61h] [rbp-277h]
  HANDLE Handle; // [rsp+68h] [rbp-270h] BYREF
  int v35[2]; // [rsp+70h] [rbp-268h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-260h]
  _QWORD *v37; // [rsp+80h] [rbp-258h]
  unsigned __int16 v38; // [rsp+88h] [rbp-250h] BYREF
  unsigned __int16 v39; // [rsp+8Ah] [rbp-24Eh]
  __int64 v40; // [rsp+90h] [rbp-248h]
  PFILE_OBJECT FileObject[2]; // [rsp+98h] [rbp-240h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-230h]
  __int64 v43; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-220h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-218h]
  __int64 v46; // [rsp+C8h] [rbp-210h]
  char v47[16]; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v48[46]; // [rsp+E0h] [rbp-1F8h] BYREF
  int v49[20]; // [rsp+250h] [rbp-88h] BYREF

  v42 = a2;
  FileObject[1] = a1;
  v3 = *(_QWORD *)(a2 + 80);
  v46 = v3;
  v4 = 0;
  v26 = 0;
  v5 = 0;
  v27 = 0;
  v37 = 0LL;
  Handle = 0LL;
  *(_QWORD *)v35 = 0LL;
  *((_DWORD *)a1 + 99) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v49, 0, 0x44uLL);
  LOBYTE(v49[16]) = 1;
  HIWORD(v49[16]) = 42;
  p_P = &P;
  v6 = &P;
  P = &P;
  while ( !v5 )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v3 + 168), v3, 0);
    memset(v48, 0, sizeof(v48));
    v48[12] = (__int64)&v48[14];
    LOWORD(v48[41]) = 3;
    FindFirstIndexEntry((__int64)a1, v3, (__int64)v49, (__int64)v48);
    v7 = 0;
    v36 = 0;
    while ( v7 < 0x64 )
    {
      if ( !FindNextIndexEntry((__int64)a1, v3, (__int64)v49, 1, 1u, (__int64)v48, v4, 0LL) )
      {
        v27 = 1;
        v32 = 1;
        break;
      }
      v26 = 1;
      v33 = 1;
      v10 = (unsigned __int8 *)(*(_QWORD *)(v48[38] + 24) + 16LL);
      v39 = 2 * *(unsigned __int8 *)(*(_QWORD *)(v48[38] + 24) + 80LL);
      v38 = v39;
      v40 = (__int64)(v10 + 66);
      v11 = TxfConvertMungedNameToTxfFileId(0LL, &v38, 0LL);
      v12 = v11;
      v13 = v10[65];
      if ( (v13 || v11) && (v13 == 1 || v11 && v13 != 2) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
        v37 = PoolWithTag;
        v15 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v10[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v15;
        memmove(v15, v10, 2LL * v10[64] + 66);
        *((_BYTE *)PoolWithTag + 24) = v12 == 0;
        v16 = p_P;
        if ( *p_P != &P )
          __fastfail(3u);
        *PoolWithTag = &P;
        PoolWithTag[1] = v16;
        *v16 = PoolWithTag;
        p_P = (_QWORD **)PoolWithTag;
        v36 = ++v7;
        v37 = 0LL;
      }
      v4 = 1;
    }
    if ( *((_DWORD *)a1 + 5) )
      NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupIndexContext((__int64)a1, (__int64)v48);
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v3 + 168), v8);
    v6 = P;
    v9 = P;
    while ( v9 != &P )
    {
      v45 = v9[2];
      v39 = 2 * *(unsigned __int8 *)(v45 + 64);
      v38 = v39;
      v40 = v45 + 66;
      v17 = TxfOpenByNameInTxfSubdir(
              (_DWORD)a1,
              v42,
              (int)v45 + 66,
              v39 >> 1,
              v24,
              v25,
              (__int64)&Handle,
              (__int64)FileObject);
      v29 = v17;
      if ( v17 )
      {
        if ( v17 != -1073741766 && v17 != -1073741772 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 3345694LL);
          NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3345694LL);
        }
      }
      else
      {
        NtfsDecodeFileObject((int)a1, (__int64)FileObject[0], (__int64)v47, v35, (__int64)&v43, (__int64)&v44, 1);
        if ( *((_BYTE *)v9 + 24) )
        {
          v18 = *(_QWORD *)v35;
          NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v35, v43, 0);
          v19 = *(_QWORD *)(v44 + 72);
          NtfsRemoveLinkViaFlags((__int64)a1, v18, v3, 2, 0LL, 0LL);
          NtfsUpdateFileNameFlags((int)a1, v18, v3, v45, 0);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          *(_BYTE *)(*(_QWORD *)(v19 + 208) + 65LL) = 0;
          NtfsReleaseFcb((__int64)a1, v18, v20);
        }
        else
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          *((_DWORD *)a1 + 1) |= 0x200u;
          v21 = IoSetInformation(FileObject[0], FileDispositionInformation, 1u, FileInformation);
          v29 = v21;
          *((_DWORD *)a1 + 1) &= ~0x200u;
          if ( v21 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, v29, 3345780LL);
            NtfsRaiseStatusInternal((__int64)a1, v29, 0, 0, 3345780LL);
          }
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        *((_DWORD *)a1 + 1) |= 0x200u;
        ZwClose(Handle);
        *((_DWORD *)a1 + 1) &= ~0x200u;
        Handle = 0LL;
      }
      v9 = (_QWORD *)*v9;
      v6 = P;
    }
    v5 = v27;
    v4 = v26;
  }
  while ( v6 != &P )
  {
    v23 = (_QWORD *)*v6;
    if ( (_QWORD **)v6[1] != &P || (_QWORD *)v23[1] != v6 )
      __fastfail(3u);
    P = (_QWORD *)*v6;
    v23[1] = &P;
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
