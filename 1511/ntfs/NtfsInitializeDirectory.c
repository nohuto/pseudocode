/*
 * XREFs of NtfsInitializeDirectory @ 0x1C0022DBC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteNormalizedName @ 0x1C01C5D90 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 Scb; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r10
  int v16; // r9d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21[4]; // [rsp+40h] [rbp-D8h]
  size_t v22; // [rsp+40h] [rbp-D8h]
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+80h] [rbp-98h]
  _QWORD v26[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v27; // [rsp+128h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 88);
  memset(v26, 0, 0x58uLL);
  *(_DWORD *)v21 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, *(_DWORD *)v21, (__int64)v26) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, a2, *(_DWORD *)(v9 + 336), *(_BYTE *)(v9 + 332), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, (__int64)&Bcb, (__int64)&v27, (__int64)&v24);
    v17 = v24;
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            v27,
            *(_DWORD *)(v27 + 24),
            v24,
            0,
            0,
            *(_DWORD *)(v9 + 344));
    *(_QWORD *)(v27 + 8) = v18;
    *(_WORD *)(v27 + 22) |= 2u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            v27,
            *(_DWORD *)(v27 + 24),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(v9 + 344));
    v20 = v27;
    *(_QWORD *)(v27 + 8) = v19;
    NtfsCleanupAttributeContext(v20, v26);
    memset(v26, 0, 0x58uLL);
    LODWORD(v22) = 0;
    NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, v22, (__int64)v26);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, *v12, 0LL, 0LL, 0LL, 0LL);
  if ( a3 )
  {
    v10 = *v12;
    if ( !*(_WORD *)(*v12 + 632) )
    {
      if ( *(_QWORD *)(v10 + 640) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*v12 + 640) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*v12 + 632) = *(_WORD *)a3;
      *(_WORD *)(*v12 + 634) = *(_WORD *)(*v12 + 632);
      memmove(*(void **)(*v12 + 640), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*v12 + 632) )
  {
    *(_DWORD *)(*v12 + 648) = 0;
    v13 = *v12;
    v14 = *(unsigned __int16 **)(*v12 + 640);
    v25 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 648);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 792) + 2 * v10) + 37 * v16;
      v25 = ++v14;
    }
    *(_DWORD *)(*v12 + 648) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v26);
  if ( Bcb )
    CcUnpinData(Bcb);
}
