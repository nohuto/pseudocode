/*
 * XREFs of NtfsInitializeDirectory @ 0x1C001FDC8
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteNormalizedName @ 0x1C016FA34 (NtfsDeleteNormalizedName.c)
 */

void __fastcall NtfsInitializeDirectory(__int64 a1, __int64 a2, const void **a3, char a4, __int64 *a5)
{
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 Scb; // rax
  __int64 v12; // rbx
  __int64 v13; // r9
  unsigned __int16 *v14; // r8
  unsigned __int16 *v15; // r11
  int v16; // r10d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v23; // [rsp+80h] [rbp-98h]
  _QWORD v24[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v25; // [rsp+128h] [rbp+10h] BYREF

  Bcb = 0LL;
  v9 = *(_QWORD *)(a2 + 88);
  memset(v24, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    if ( a4 )
    {
      *a5 = 0LL;
      goto LABEL_17;
    }
    NtfsCreateIndex(a1, *(_DWORD *)(v9 + 344), *(_BYTE *)(v9 + 340), 0LL, 0, 1, 1);
    NtfsPinMftRecord(a1, v9, a2 + 8, 0, (__int64)&Bcb, (__int64)&v25, (__int64)&v22);
    v17 = v22;
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            0,
            0LL,
            0,
            2,
            v25,
            *(_DWORD *)(v25 + 24),
            v22,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    *(_QWORD *)(v25 + 8) = v18;
    *(_WORD *)(v25 + 22) |= 2u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v9 + 48),
            (_DWORD)Bcb,
            2,
            v25,
            *(_DWORD *)(v25 + 24),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(v9 + 352));
    v20 = v25;
    *(_QWORD *)(v25 + 8) = v19;
    NtfsCleanupAttributeContext(v20, v24);
    memset(v24, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24);
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  Scb = NtfsCreateScb(a1, a2, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v12 = (__int64)a5;
  *a5 = Scb;
  NtfsUpdateIndexScbFromAttribute(a1);
  NtfsCreateInternalAttributeStream(a1, *(_QWORD *)v12, 0, 0, 0LL, 0LL);
  if ( a3 )
  {
    v10 = *(_QWORD *)v12;
    if ( !*(_WORD *)(*(_QWORD *)v12 + 640LL) )
    {
      if ( *(_QWORD *)(v10 + 648) )
        NtfsDeleteNormalizedName();
      *(_QWORD *)(*(_QWORD *)v12 + 648LL) = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a3, 0x6646744Eu);
      *(_WORD *)(*(_QWORD *)v12 + 640LL) = *(_WORD *)a3;
      *(_WORD *)(*(_QWORD *)v12 + 642LL) = *(_WORD *)(*(_QWORD *)v12 + 640LL);
      memmove(*(void **)(*(_QWORD *)v12 + 648LL), a3[1], *(unsigned __int16 *)a3);
    }
  }
  if ( *(_WORD *)(*(_QWORD *)v12 + 640LL) )
  {
    *(_DWORD *)(*(_QWORD *)v12 + 656LL) = 0;
    v13 = *(_QWORD *)v12;
    v14 = *(unsigned __int16 **)(*(_QWORD *)v12 + 648LL);
    v23 = v14;
    v15 = v14 + 1;
    v16 = *(_DWORD *)(v13 + 656);
    while ( v14 < v15 )
    {
      v10 = *v14;
      v16 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 848) + 2 * v10) + 37 * v16;
      v23 = ++v14;
    }
    *(_DWORD *)(v13 + 656) = v16;
  }
LABEL_17:
  NtfsCleanupAttributeContext(v10, v24);
  if ( Bcb )
    CcUnpinData(Bcb);
}
