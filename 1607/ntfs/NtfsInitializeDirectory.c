/*
 * XREFs of NtfsInitializeDirectory @ 0x1C002353C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C4C6C (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(int a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 Scb; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r10
  int v16; // r9d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  size_t v21; // [rsp+40h] [rbp-D8h]
  size_t v22; // [rsp+40h] [rbp-D8h]
  int v23; // [rsp+48h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp-98h]
  __int64 v27[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v28; // [rsp+128h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 88);
  memset(v27, 0, 0x58uLL);
  LODWORD(v21) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v21, (__int64)v27) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    LOBYTE(v23) = 1;
    NtfsCreateIndex(a1, a2, *(_DWORD *)(v9 + 344), *(_BYTE *)(v9 + 340), 0LL, 0, 1, v23);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, (__int64)&Bcb, (__int64)&v28, (__int64)&v25);
    v17 = v25;
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            v28,
            *(_DWORD *)(v28 + 24),
            v25,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    *(_QWORD *)(v28 + 8) = v18;
    *(_WORD *)(v28 + 22) |= 2u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            v28,
            *(_DWORD *)(v28 + 24),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    v20 = v28;
    *(_QWORD *)(v28 + 8) = v19;
    NtfsCleanupAttributeContext(v20, v27);
    memset(v27, 0, 0x58uLL);
    LODWORD(v22) = 0;
    NtfsLookupInFileRecord(a1, a2, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v22, (__int64)v27);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = (__int64)a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
  if ( a3 )
  {
    v10 = *(_QWORD *)v12;
    if ( !*(_WORD *)(*(_QWORD *)v12 + 632LL) )
    {
      if ( *(_QWORD *)(v10 + 640) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*(_QWORD *)v12 + 640LL) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*(_QWORD *)v12 + 632LL) = *(_WORD *)a3;
      *(_WORD *)(*(_QWORD *)v12 + 634LL) = *(_WORD *)(*(_QWORD *)v12 + 632LL);
      memmove(*(void **)(*(_QWORD *)v12 + 640LL), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*(_QWORD *)v12 + 632LL) )
  {
    *(_DWORD *)(*(_QWORD *)v12 + 648LL) = 0;
    v13 = *(_QWORD *)v12;
    v14 = *(unsigned __int16 **)(*(_QWORD *)v12 + 640LL);
    v26 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 648);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 800) + 2 * v10) + 37 * v16;
      v26 = ++v14;
    }
    *(_DWORD *)(*(_QWORD *)v12 + 648LL) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v27);
  if ( Bcb )
    CcUnpinData(Bcb);
}
