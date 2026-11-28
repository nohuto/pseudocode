/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C009A6B4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0102624 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rcx
  unsigned __int8 v14; // dl
  __int64 Scb; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-F8h]
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v22; // [rsp+70h] [rbp-A8h]
  __int64 v23; // [rsp+78h] [rbp-A0h]
  __int64 v24; // [rsp+80h] [rbp-98h]
  __int64 v25; // [rsp+88h] [rbp-90h] BYREF
  _WORD v26[4]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v27; // [rsp+98h] [rbp-80h]
  __int64 v28[12]; // [rsp+A0h] [rbp-78h] BYREF

  memset(v28, 0, 0x58uLL);
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
  while ( v12 )
  {
    v14 = *(_BYTE *)(v28[0] + 9);
    if ( v14 )
    {
      v23 = 0LL;
      v22 = 0;
      v27 = v28[0] + *(unsigned __int16 *)(v28[0] + 10);
      v26[0] = 2 * v14;
      v26[1] = v26[0];
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)v26, 0, 0LL, 0LL);
      v16 = Scb;
      v24 = Scb;
      if ( !*(_QWORD *)(a2 + 184)
        || (v17 = *(_QWORD *)(Scb + 512)) != 0
        && (v11 = TxfCurrentWritableVersion(v17, 0, 1), (v23 = v11) != 0)
        && ((v18 = *(_QWORD *)(v16 + 512), *(_DWORD *)(v18 + 36))
         || (*(_DWORD *)(v11 + 8) & 4) != 0
         || (*(_DWORD *)(v18 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v16 + 192) )
        {
          _InterlockedOr((volatile signed __int32 *)(v16 + 184), 2u);
          v11 = v23;
          v16 = v24;
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v16, v28, 1);
        v22 = 1;
      }
      if ( v11 )
        TxfDereferenceTxfVscb(v11);
      v11 = 0LL;
      if ( !*(_DWORD *)(v16 + 192) || v22 )
      {
        NtfsDeleteAttributeRecord(a1, a3);
        if ( v22 )
        {
          v25 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v16 + 240), (int)v16 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v25,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *(_DWORD *)(v16 + 496) |= 0x40u;
        }
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v16 + 248) && *(_DWORD *)(v16 + 240) == 128 )
          NtfsReportDirNotify(a1, a4, *(_QWORD *)(a3 + 88), a5 + 88, a6, v16 + 248, 512, 7, 0LL);
        *(_QWORD *)(v16 + 448) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_QWORD *)(v16 + 32) = 0LL;
        if ( (*(_DWORD *)(v16 + 184) & 0x200) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 670566);
          v16 = v24;
        }
        *(_QWORD *)(v16 + 40) = 0LL;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        *(_DWORD *)(v16 + 240) = 0;
        if ( v22 )
        {
          *(_DWORD *)(v16 + 496) |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v16 + 512) + 24LL) |= 2u;
        }
      }
    }
    if ( v28[5] )
    {
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a3, 128, 0LL, 0, 0LL, Size, (__int64)v28);
    }
    else
    {
      v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    }
  }
  return NtfsCleanupAttributeContext(v13, v28);
}
