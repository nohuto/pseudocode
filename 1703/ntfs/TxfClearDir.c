/*
 * XREFs of TxfClearDir @ 0x1C004B534
 * Callers:
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_sDq @ 0x1C0049E40 (WPP_SF_sDq.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     NtfsInitializeIndexContext @ 0x1C01C6F94 (NtfsInitializeIndexContext.c)
 */

char __fastcall TxfClearDir(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *InternalAttributeStream; // r15
  char v8; // r12
  void *v9; // r13
  _QWORD *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rdi
  __int64 v14; // r8
  unsigned int v15; // edi
  unsigned __int8 *v16; // r12
  _QWORD *PoolWithTag; // rsi
  PVOID v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  _QWORD *v22; // rsi
  unsigned __int32 v23; // eax
  unsigned __int32 v24; // edx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  NTSTATUS v32; // r8d
  void *i; // rcx
  _QWORD *v34; // rax
  char result; // al
  char v36[8]; // [rsp+20h] [rbp-2C8h]
  char v37; // [rsp+42h] [rbp-2A6h]
  char v38; // [rsp+43h] [rbp-2A5h]
  char FileInformation[4]; // [rsp+44h] [rbp-2A4h] BYREF
  unsigned __int32 v40; // [rsp+48h] [rbp-2A0h]
  _QWORD *v41; // [rsp+50h] [rbp-298h] BYREF
  _QWORD **v42; // [rsp+58h] [rbp-290h]
  HANDLE Handle; // [rsp+68h] [rbp-280h]
  _QWORD *v45; // [rsp+70h] [rbp-278h]
  void *v46; // [rsp+78h] [rbp-270h]
  unsigned int v47; // [rsp+80h] [rbp-268h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-260h]
  _DWORD *v49; // [rsp+90h] [rbp-258h]
  __int64 v50; // [rsp+98h] [rbp-250h]
  __int64 v51; // [rsp+A0h] [rbp-248h]
  _QWORD *v52; // [rsp+A8h] [rbp-240h]
  __int64 v53; // [rsp+B0h] [rbp-238h]
  _QWORD *v54; // [rsp+B8h] [rbp-230h]
  __int16 v55; // [rsp+C0h] [rbp-228h] BYREF
  __int16 v56; // [rsp+C2h] [rbp-226h]
  __int64 v57; // [rsp+C8h] [rbp-220h]
  __int64 v58; // [rsp+D0h] [rbp-218h]
  __int64 v59[46]; // [rsp+E0h] [rbp-208h] BYREF
  int v60[17]; // [rsp+250h] [rbp-98h] BYREF

  v50 = a2;
  v49 = a1;
  v53 = a3;
  v54 = a4;
  InternalAttributeStream = 0LL;
  v46 = 0LL;
  v37 = 0;
  v8 = 0;
  v38 = 0;
  v9 = 0LL;
  v45 = 0LL;
  Handle = 0LL;
  a1[99] |= 0x80008u;
  FileInformation[0] = 1;
  memset(v60, 0, sizeof(v60));
  LOBYTE(v60[16]) = 1;
  HIWORD(v60[16]) = 42;
  v42 = &v41;
  v10 = &v41;
  v41 = &v41;
  *a4 = 0LL;
  while ( !v8 )
  {
    if ( !NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 4) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v13 = v50;
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 192));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v13 + 168), v14);
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 168), a3, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v13, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 192));
      InternalAttributeStream = v46;
      v9 = v45;
    }
    if ( !InternalAttributeStream )
    {
      LOBYTE(v12) = 2;
      LOBYTE(v11) = 1;
      InternalAttributeStream = (void *)NtfsCreateInternalAttributeStream((_DWORD)a1, a3, v11, v12, 0LL, 0LL);
      v46 = InternalAttributeStream;
    }
    NtfsInitializeIndexContext(v59);
    FindFirstIndexEntry((int)a1, a3, (int)v60, (__int64)v59);
    v15 = 0;
    v47 = 0;
    while ( v15 < 0x64 )
    {
      if ( !(unsigned __int8)FindNextIndexEntry((int)a1, a3, 1, (__int64)v59, v37, 0LL) )
      {
        v38 = 1;
        break;
      }
      v37 = 1;
      v58 = *(_QWORD *)(v59[38] + 24);
      v16 = (unsigned __int8 *)(v58 + 16);
      v51 = v58 + 16;
      if ( *(_BYTE *)(v58 + 81) != 2 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
        v45 = PoolWithTag;
        v18 = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v16[64] + 66, 0x3066744Eu);
        PoolWithTag[2] = v18;
        memmove(v18, v16, 2LL * v16[64] + 66);
        v19 = v42;
        if ( *v42 != &v41 )
          __fastfail(3u);
        *PoolWithTag = &v41;
        PoolWithTag[1] = v19;
        *v19 = PoolWithTag;
        v42 = (_QWORD **)PoolWithTag;
        v9 = 0LL;
        v45 = 0LL;
      }
      v47 = ++v15;
    }
    if ( a1[5] )
      NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIndexContext(a1, v59);
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a3 + 168), v20);
    NtfsCleanupIrpContext((__int64)a1, 0LL, v21);
    v10 = v41;
    v22 = v41;
    v52 = v41;
    while ( v22 != &v41 )
    {
      v51 = v22[2];
      v56 = 2 * *(unsigned __int8 *)(v51 + 64);
      v55 = v56;
      v57 = v51 + 66;
      v23 = TxfIoCreateFile(a1, &v55, InternalAttributeStream, 0x200000LL);
      v24 = v23;
      v40 = v23;
      if ( v23 )
      {
        v25 = v23 + 1073741772;
        if ( (unsigned int)v25 > 0x22 || (v26 = 0x400000041LL, !_bittest64(&v26, v25)) )
        {
          if ( v24 == -1073741801
            || (v27 = v24 + 1073741697, (unsigned int)v27 <= 0x22) && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v24 == -1072037845
                 || v24 == -1073741202
                 || v24 == -1073741435
                 || v24 == -1073741496
                 || (v29 = v24 + 1073741667, (unsigned int)v29 <= 0x23) && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                 || v24 + 1073741811 <= 0x15 && (v31 = 2097219, _bittest(&v31, v24 + 1073741811))
                 || v24 == -2147483626
                 || v24 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 3605162LL);
          NtfsRaiseStatusInternal((__int64)a1, v40, 0, 0, 3605162LL);
        }
      }
      else
      {
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        v32 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
        v40 = v32;
        a1[1] &= ~0x200u;
        if ( v32 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (a1[3] & 0x100000) == 0 )
          {
            *(_DWORD *)v36 = v32;
            WPP_SF_sDq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_98936512ad4b305921e1bcf2e1e46ace_Traceguids,
              "TxfClearDir",
              *(_QWORD *)v36,
              FileObject);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 3605193LL);
          NtfsRaiseStatusInternal((__int64)a1, v40, 0, 0, 3605193LL);
        }
        NtfsPurgeFileRecordCache((__int64)a1);
        a1[1] |= 0x200u;
        ZwClose(Handle);
        a1[1] &= ~0x200u;
        Handle = 0LL;
      }
      v22 = (_QWORD *)*v22;
      v52 = v22;
      v10 = v41;
    }
    v8 = v38;
  }
  if ( !v9 )
    goto LABEL_56;
  for ( i = v9; ; i = v10 )
  {
    ExFreePoolWithTag(i, 0);
    v10 = v41;
LABEL_56:
    if ( v10 == &v41 )
      break;
    v34 = (_QWORD *)*v10;
    if ( (_QWORD **)v10[1] != &v41 || (_QWORD *)v34[1] != v10 )
      __fastfail(3u);
    v41 = (_QWORD *)*v10;
    v34[1] = &v41;
    ExFreePoolWithTag((PVOID)v10[2], 0);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    ZwClose(Handle);
    a1[1] &= ~0x200u;
  }
  if ( InternalAttributeStream )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    ZwClose(InternalAttributeStream);
    a1[1] &= ~0x200u;
  }
  result = 0;
  a1[99] &= 0xFFF7FFF7;
  return result;
}
