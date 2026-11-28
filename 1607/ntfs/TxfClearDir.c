/*
 * XREFs of TxfClearDir @ 0x1C0049DF4
 * Callers:
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_sDq @ 0x1C00485D4 (WPP_SF_sDq.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsInitializeIndexContext @ 0x1C014B444 (NtfsInitializeIndexContext.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 */

char __fastcall TxfClearDir(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // edi
  unsigned __int8 *v13; // r12
  _QWORD *PoolWithTag; // rsi
  PVOID v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  unsigned __int32 v18; // eax
  unsigned __int32 v19; // edx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // ecx
  NTSTATUS v27; // r8d
  void *i; // rcx
  _QWORD *v29; // rax
  char result; // al
  char v31[8]; // [rsp+20h] [rbp-2C8h]
  char v32; // [rsp+42h] [rbp-2A6h]
  char v33; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned __int32 v35; // [rsp+48h] [rbp-2A0h]
  _QWORD *v36; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v37; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v40; // [rsp+70h] [rbp-278h]
  void *v41; // [rsp+78h] [rbp-270h]
  unsigned int v42; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  __int64 v44; // [rsp+90h] [rbp-258h]
  __int64 v45; // [rsp+98h] [rbp-250h]
  __int64 v46; // [rsp+A0h] [rbp-248h]
  _QWORD *v47; // [rsp+A8h] [rbp-240h]
  __int64 v48; // [rsp+B0h] [rbp-238h]
  _QWORD *v49; // [rsp+B8h] [rbp-230h]
  __int16 v50; // [rsp+C0h] [rbp-228h] BYREF
  __int16 v51; // [rsp+C2h] [rbp-226h]
  __int64 v52; // [rsp+C8h] [rbp-220h]
  __int64 v53; // [rsp+D0h] [rbp-218h]
  __int64 v54[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v55[17]; // [rsp+250h] [rbp-98h] BYREF

  v45 = a2;
  v44 = a1;
  v48 = a3;
  v49 = a4;
  InternalAttributeStream = 0LL;
  v41 = 0LL;
  v32 = 0;
  v8 = 0;
  v33 = 0;
  v9 = 0LL;
  v40 = 0LL;
  Handle = 0LL;
  *(_DWORD *)(a1 + 396) |= 0x80008u;
  FileInformation[0] = 1;
  memset(v55, 0, sizeof(v55));
  LOBYTE(v55[16]) = 1;
  HIWORD(v55[16]) = 42;
  v37 = &v36;
  v10 = &v36;
  v36 = &v36;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v11 = v45;
      _InterlockedIncrement((volatile signed __int32 *)(v45 + 192));
      NtfsReleaseFcb(a1, *(_QWORD *)(v11 + 168));
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 192));
      InternalAttributeStream = v41;
      v9 = v40;
    }
    if ( !InternalAttributeStream )
    {
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
      v41 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v54);
    FindFirstIndexEntry(a1, a3, (int)v55, (__int64)v54);
    v12 = 0;
    v42 = 0;
    while ( v12 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 1, (__int64)v54, v32, 0LL) )
      {
        v33 = 1;
        break;
      }
      v32 = 1;
      v53 = *(_QWORD *)(v54[38] + 24);
      v13 = (unsigned __int8 *)(v53 + 16);
      v46 = v53 + 16;
      if ( *(_BYTE *)(v53 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v40 = PoolWithTag;
        v15 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v13[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v15;
        memmove(v15, v13, 2LL * v13[64] + 66);
        v16 = v37;
        if ( *v37 != &v36 )
          __fastfail(3u);
        *PoolWithTag = &v36;
        PoolWithTag[1] = v16;
        *v16 = PoolWithTag;
        v37 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v40 = 0LL;
      }
      v42 = ++v12;
    }
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v54);
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    NtfsCleanupIrpContext(a1, 0LL);
    v10 = v36;
    v17 = v36;
    v47 = v36;
    while ( v17 != &v36 )
    {
      v46 = v17[2];
      v51 = 2 * *(unsigned __int8 *)(v46 + 64);
      v50 = v51;
      v52 = v46 + 66;
      v18 = TxfIoCreateFile(a1, &v50, InternalAttributeStream, 0x200000LL);
      v19 = v18;
      v35 = v18;
      if ( v18 )
      {
        v20 = v18 + 1073741772;
        if ( (unsigned int)v20 > 0x22 || (v21 = 0x400000041LL, !_bittest64(&v21, v20)) )
        {
          if ( v19 == -1073741801
            || (v22 = v19 + 1073741697, (unsigned int)v22 <= 0x22) && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v19 == -1072037845
                 || v19 == -1073741202
                 || v19 == -1073741435
                 || v19 == -1073741496
                 || (v24 = v19 + 1073741667, (unsigned int)v24 <= 0x23) && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                 || v19 + 1073741811 <= 0x15 && (v26 = 2097219, _bittest(&v26, v19 + 1073741811))
                 || v19 == -2147483626
                 || v19 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v35, 3605162LL);
          NtfsRaiseStatusInternal(a1, v35, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v27 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v35 = v27;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v27 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            *(_DWORD *)v31 = v27;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_98936512ad4b305921e1bcf2e1e46ace_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v31,
              FileObject);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v35, 3605193LL);
          NtfsRaiseStatusInternal(a1, v35, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(Handle);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        Handle = 0LL;
      }
      v17 = (_QWORD *)*v17;
      v47 = v17;
      v10 = v36;
    }
    v8 = v33;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v36;
LABEL_56:
    if ( v10 == &v36 )
      break;
    v29 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v36 || (_QWORD *)v29[1] != v10 )
      __fastfail(3u);
    v36 = (_QWORD *)*v10;
    v29[1] = &v36;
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
