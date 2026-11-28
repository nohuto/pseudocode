/*
 * XREFs of NtfsInitializeDirectory @ 0x1C0024258
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsDeleteNormalizedName @ 0x1C01E1AF8 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 Scb; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned __int16 *v15; // r8
  unsigned __int16 *v16; // r10
  int v17; // r9d
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22[4]; // [rsp+40h] [rbp-D8h]
  size_t v23; // [rsp+40h] [rbp-D8h]
  int v24; // [rsp+48h] [rbp-D0h]
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v27; // [rsp+80h] [rbp-98h]
  _QWORD v28[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v29; // [rsp+128h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 88);
  memset(v28, 0, 0x58uLL);
  *(_DWORD *)v22 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, *(_DWORD *)v22, (__int64)v28) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    LOBYTE(v24) = 1;
    NtfsCreateIndex(a1, a2, *(_DWORD *)(v9 + 344), *(_BYTE *)(v9 + 340), 0LL, 0, 1, v24);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, (__int64)&Bcb, (__int64)&v29, (__int64)&v26);
    v18 = v26;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            v29,
            *(_DWORD *)(v29 + 24),
            v26,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    *(_QWORD *)(v29 + 8) = v19;
    *(_WORD *)(v29 + 22) |= 2u;
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            v29,
            *(_DWORD *)(v29 + 24),
            0,
            0LL,
            0,
            v18,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    v21 = v29;
    *(_QWORD *)(v29 + 8) = v20;
    NtfsCleanupAttributeContext(v21, v28);
    memset(v28, 0, 0x58uLL);
    LODWORD(v23) = 0;
    NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, v23, (__int64)v28);
  }
  LOBYTE(v10) = 1;
  NtfsUpdateFcbInfoFromDisk(a1, v10, 0LL, a2, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v13 = (__int64)a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, *(_QWORD *)v13, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v11 = *(_QWORD *)v13;
    if ( !*(_WORD *)(*(_QWORD *)v13 + 632LL) )
    {
      if ( *(_QWORD *)(v11 + 640) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*(_QWORD *)v13 + 640LL) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*(_QWORD *)v13 + 632LL) = *(_WORD *)a3;
      *(_WORD *)(*(_QWORD *)v13 + 634LL) = *(_WORD *)(*(_QWORD *)v13 + 632LL);
      memmove(*(void **)(*(_QWORD *)v13 + 640LL), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*(_QWORD *)v13 + 632LL) )
  {
    *(_DWORD *)(*(_QWORD *)v13 + 648LL) = 0;
    v14 = *(_QWORD *)v13;
    v15 = *(unsigned __int16 **)(*(_QWORD *)v13 + 640LL);
    v27 = v15;
    v16 = v15 + 1;
    v17 = *(_DWORD *)(v14 + 648);
    while ( v15 < v16 )
    {
      v11 = *v15;
      v17 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 848) + 2 * v11) + 37 * v17;
      v27 = ++v15;
    }
    *(_DWORD *)(*(_QWORD *)v13 + 648LL) = v17;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v11, v28);
  if ( Bcb )
    CcUnpinData(Bcb);
}
