/*
 * XREFs of TxfClearDir @ 0x1C004E880
 * Callers:
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sDq @ 0x1C004D190 (WPP_SF_sDq.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C01DA8FC (NtfsInitializeIndexContext.c)
 */

char __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  unsigned int v14; // edi
  unsigned __int8 *v15; // r12
  _QWORD *PoolWithTag; // rsi
  PVOID v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  NTSTATUS v29; // r8d
  void *i; // rcx
  _QWORD *v31; // rax
  char result; // al
  char v33[8]; // [rsp+20h] [rbp-2C8h]
  char v34; // [rsp+42h] [rbp-2A6h]
  char v35; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-2A0h]
  _QWORD *v38; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v39; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v42; // [rsp+70h] [rbp-278h]
  void *v43; // [rsp+78h] [rbp-270h]
  unsigned int v44; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  __int64 v46; // [rsp+90h] [rbp-258h]
  __int64 v47; // [rsp+98h] [rbp-250h]
  __int64 v48; // [rsp+A0h] [rbp-248h]
  _QWORD *v49; // [rsp+A8h] [rbp-240h]
  __int64 v50; // [rsp+B0h] [rbp-238h]
  _QWORD *v51; // [rsp+B8h] [rbp-230h]
  __int16 v52; // [rsp+C0h] [rbp-228h] BYREF
  __int16 v53; // [rsp+C2h] [rbp-226h]
  __int64 v54; // [rsp+C8h] [rbp-220h]
  __int64 v55; // [rsp+D0h] [rbp-218h]
  __int64 v56[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v57[17]; // [rsp+250h] [rbp-98h] BYREF

  v47 = a2;
  v46 = a1;
  v50 = a3;
  v51 = a4;
  InternalAttributeStream = 0LL;
  v43 = 0LL;
  v34 = 0;
  v8 = 0;
  v35 = 0;
  v9 = 0LL;
  v42 = 0LL;
  Handle = 0LL;
  *(_DWORD *)(a1 + 396) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v57, 0, sizeof(v57));
  LOBYTE(v57[16]) = 1;
  HIWORD(v57[16]) = 42;
  v39 = &v38;
  v10 = &v38;
  v38 = &v38;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v47;
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 192));
      NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 192));
      InternalAttributeStream = v43;
      v9 = v42;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream(a1, a3, v11, v12, 0LL, 0LL);
      v43 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v56);
    FindFirstIndexEntry(a1, a3, (int)v57, (__int64)v56);
    v14 = 0;
    v44 = 0;
    while ( v14 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 1, (__int64)v56, v34, 0LL) )
      {
        v35 = 1;
        break;
      }
      v34 = 1;
      v55 = *(_QWORD *)(v56[38] + 24);
      v15 = (unsigned __int8 *)(v55 + 16);
      v48 = v55 + 16;
      if ( *(_BYTE *)(v55 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v42 = PoolWithTag;
        v17 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v15[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v17;
        memmove(v17, v15, 2LL * v15[64] + 66);
        v18 = v39;
        if ( *v39 != &v38 )
          __fastfail(3u);
        *PoolWithTag = &v38;
        PoolWithTag[1] = v18;
        *v18 = PoolWithTag;
        v39 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v42 = 0LL;
      }
      v44 = ++v14;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v56);
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    NtfsCleanupIrpContext(a1, 0LL);
    v10 = v38;
    v19 = v38;
    v49 = v38;
    while ( v19 != &v38 )
    {
      v48 = v19[2];
      v53 = 2 * *(unsigned __int8 *)(v48 + 64);
      v52 = v53;
      v54 = v48 + 66;
      v20 = TxfIoCreateFile(a1, &v52, InternalAttributeStream, 0x200000LL);
      v21 = v20;
      v37 = v20;
      if ( v20 )
      {
        v22 = v20 + 1073741772;
        if ( (unsigned int)v22 > 0x22 || (v23 = 0x400000041LL, !_bittest64(&v23, v22)) )
        {
          if ( v21 == -1073741801
            || (v24 = v21 + 1073741697, (unsigned int)v24 <= 0x22) && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v21 == -1072037845
                 || v21 == -1073741202
                 || v21 == -1073741435
                 || v21 == -1073741496
                 || (v26 = v21 + 1073741667, (unsigned int)v26 <= 0x23) && (v27 = 0x800000041LL, _bittest64(&v27, v26))
                 || v21 + 1073741811 <= 0x15 && (v28 = 2097219, _bittest(&v28, v21 + 1073741811))
                 || v21 == -2147483626
                 || v21 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v37, 3605162LL);
          NtfsRaiseStatusInternal(a1, v37, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v29 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v37 = v29;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v29 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            *(_DWORD *)v33 = v29;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_98936512ad4b305921e1bcf2e1e46ace_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v33,
              FileObject);
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v37, 3605193LL);
          NtfsRaiseStatusInternal(a1, v37, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v19 = (_QWORD *)*v19;
      v49 = v19;
      v10 = v38;
    }
    v8 = v35;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v38;
LABEL_56:
    if ( v10 == &v38 )
      break;
    v31 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v38 || (_QWORD *)v31[1] != v10 )
      __fastfail(3u);
    v38 = (_QWORD *)*v10;
    v31[1] = &v38;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(InternalAttributeStream);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  result = 0;
  *(_DWORD *)(a1 + 396) &= 0xFFF7FFF7;
  return result;
}
