/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C00ADC50
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00E9F34 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsRemoveDataAttributes(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  char v11; // al
  __int64 v12; // rcx
  unsigned __int8 v13; // dl
  _DWORD *v14; // rdi
  __int64 Scb; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // esi
  int v20; // r8d
  int v21; // r9d
  int v22; // eax
  __int64 v23; // rdi
  int v24; // r8d
  signed __int64 v25; // rdx
  bool v26; // zf
  signed __int64 v27; // rsi
  int v28; // edx
  __int64 v29; // rcx
  bool v30; // zf
  int v32; // [rsp+20h] [rbp-F8h]
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v34; // [rsp+70h] [rbp-A8h]
  __int64 v35; // [rsp+78h] [rbp-A0h]
  _DWORD *v36; // [rsp+80h] [rbp-98h]
  __int64 v37; // [rsp+88h] [rbp-90h] BYREF
  _WORD v38[4]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v39; // [rsp+98h] [rbp-80h]
  __int64 v40[12]; // [rsp+A0h] [rbp-78h] BYREF

  memset(v40, 0, 0x58uLL);
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v40);
  while ( v11 )
  {
    v13 = *(_BYTE *)(v40[0] + 9);
    if ( v13 )
    {
      v14 = 0LL;
      v36 = 0LL;
      v34 = 0;
      v39 = v40[0] + *(unsigned __int16 *)(v40[0] + 10);
      v38[0] = 2 * v13;
      v38[1] = v38[0];
      Scb = NtfsCreateScb(a1, a3, 128, (unsigned int)v38, 0, 0LL, 0LL);
      v16 = Scb;
      v35 = Scb;
      if ( !*(_QWORD *)(a2 + 200)
        || (v17 = *(_QWORD *)(Scb + 512)) != 0
        && (v14 = (_DWORD *)TxfCurrentWritableVersion(v17, 0, 1), (v36 = v14) != 0LL)
        && ((v18 = *(_QWORD *)(v16 + 512), *(_DWORD *)(v18 + 36))
         || (v14[2] & 4) != 0
         || (*(_DWORD *)(v18 + 24) & 1) != 0) )
      {
        v19 = a5;
        if ( *(_DWORD *)(v35 + 192) )
        {
          _InterlockedOr((volatile signed __int32 *)(v35 + 184), 2u);
          v14 = v36;
        }
      }
      else
      {
        v19 = a5;
        TxfOpenFileProcessing(a1, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v35, v40, 1);
        v34 = 1;
      }
      if ( v14 )
        TxfDereferenceTxfVscb(v14);
      if ( !*(_DWORD *)(v35 + 192) || v34 )
      {
        NtfsDeleteAttributeRecord(a1, a3, 15LL, v40);
        if ( v34 )
        {
          v37 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v35 + 240), (int)v35 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v20,
            v21,
            v32,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v37,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *(_DWORD *)(v35 + 496) |= 0x40u;
        }
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v35 + 248) && *(_DWORD *)(v35 + 240) == 128 )
          NtfsReportDirNotify(a1, a4, *(_QWORD *)(a3 + 88), v19 + 88, a6, v35 + 248, 512, 7, 0LL, 0LL);
        if ( *(_BYTE *)(v35 + 444) || (*(_DWORD *)(v35 + 496) & 1) != 0 )
          *(_QWORD *)(v35 + 448) = 0LL;
        *(_QWORD *)(v35 + 24) = 0LL;
        v22 = *(_DWORD *)(v35 + 184);
        if ( (v22 & 0x20000) != 0 && *(__int64 *)(v35 + 32) < 0 )
        {
          v23 = *(_QWORD *)(v35 + 448);
          if ( v23 > 0 )
            v23 = 0LL;
          if ( v23 > *(_QWORD *)(v35 + 40) )
          {
            if ( (v22 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 671800LL);
            v24 = *(_DWORD *)(v35 + 184);
            if ( (v24 & 0x20000) != 0 )
            {
              v25 = *(_QWORD *)(v35 + 448);
              if ( v25 < v23 )
              {
                v26 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
                goto LABEL_52;
              }
              if ( *(_QWORD *)(v35 + 40) > v23 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) )
                {
                  v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v27 < v25 )
                  {
                    if ( (v24 & 0x200) != 0 && v25 != v27 && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671800LL);
                    *(_QWORD *)(v35 + 448) = v27;
                  }
                }
                else
                {
                  if ( (v24 & 0x200) != 0 )
                  {
                    v26 = v25 == v23;
LABEL_52:
                    if ( !v26 && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671800LL);
                  }
                  *(_QWORD *)(v35 + 448) = v23;
                }
              }
            }
            *(_QWORD *)(v35 + 40) = v23;
          }
        }
        *(_QWORD *)(v35 + 32) = 0LL;
        if ( (*(_DWORD *)(v35 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 671801LL);
        v28 = *(_DWORD *)(v35 + 184);
        if ( (v28 & 0x20000) != 0 )
        {
          v29 = *(_QWORD *)(v35 + 448);
          if ( v29 < 0 )
          {
            v30 = (*(_DWORD *)(v35 + 184) & 0x200) == 0;
            goto LABEL_68;
          }
          if ( *(__int64 *)(v35 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v35 + 272) + 16LL) || v29 > 0) )
          {
            if ( (v28 & 0x200) != 0 )
            {
              v30 = v29 == 0;
LABEL_68:
              if ( !v30 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 671801LL);
            }
            *(_QWORD *)(v35 + 448) = 0LL;
          }
        }
        *(_QWORD *)(v35 + 40) = 0LL;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        *(_DWORD *)(v35 + 240) = 0;
        if ( v34 )
        {
          *(_DWORD *)(v35 + 496) |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v35 + 512) + 24LL) |= 2u;
        }
      }
    }
    if ( v40[5] )
    {
      LODWORD(Size) = 0;
      v11 = NtfsLookupExternalAttribute(a1, a3, 0LL, 0, 0LL, Size, (__int64)v40);
    }
    else
    {
      v11 = NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v40);
    }
  }
  return NtfsCleanupAttributeContext(v12, v40);
}
