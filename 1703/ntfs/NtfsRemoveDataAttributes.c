/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1C0114314
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall NtfsRemoveDataAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  __int64 v7; // rsi
  __int64 v11; // rdi
  char v12; // al
  __int64 v13; // rcx
  unsigned __int8 v14; // dl
  __int64 v15; // rdx
  __int64 v16; // r8
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v18; // rbx
  __int64 Next; // rcx
  _SLIST_ENTRY *v20; // rax
  int v21; // eax
  __int64 v22; // rdi
  int v23; // r8d
  signed __int64 v24; // rdx
  bool v25; // zf
  signed __int64 v26; // rsi
  int v27; // edx
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // [rsp+20h] [rbp-108h]
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v34; // [rsp+40h] [rbp-E8h]
  size_t v35; // [rsp+40h] [rbp-E8h]
  char v36; // [rsp+70h] [rbp-B8h]
  __int64 v37; // [rsp+78h] [rbp-B0h]
  __int64 v38; // [rsp+80h] [rbp-A8h]
  __int64 v39; // [rsp+88h] [rbp-A0h] BYREF
  const void *v40[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v41[12]; // [rsp+A0h] [rbp-88h] BYREF

  v7 = a4;
  memset(v41, 0, 0x58uLL);
  v11 = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1, v15, v16);
  }
  LODWORD(v34) = 0;
  v12 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, 0LL, 0LL, 0, 0LL, v34, (__int64)v41);
  while ( v12 )
  {
    v14 = *(_BYTE *)(v41[0] + 9);
    if ( v14 )
    {
      v38 = 0LL;
      v36 = 0;
      v40[1] = (const void *)(v41[0] + *(unsigned __int16 *)(v41[0] + 10));
      LOWORD(v40[0]) = 2 * v14;
      WORD1(v40[0]) = v40[0];
      Scb = NtfsCreateScb(a1, a3, 128, v40, 0, 0LL, 0LL);
      v18 = Scb;
      v37 = (__int64)Scb;
      if ( !*(_QWORD *)(a2 + 200)
        || (Next = (__int64)Scb[32].Next) != 0
        && (v11 = TxfCurrentWritableVersion(Next, 0, 1), (v38 = v11) != 0)
        && ((v20 = v18[32].Next, HIDWORD(v20[2].Next))
         || (*(_DWORD *)(v11 + 8) & 4) != 0
         || (*(_DWORD *)(&v20[1].Next + 1) & 1) != 0) )
      {
        if ( *(_DWORD *)(v37 + 192) )
        {
          _InterlockedOr((volatile signed __int32 *)(v37 + 184), 2u);
          v11 = v38;
        }
      }
      else
      {
        TxfOpenFileProcessing(a1, a3, v37, 0LL, 0x10000, 0, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v37, v41, 1);
        v36 = 1;
      }
      if ( v11 )
        TxfDereferenceTxfVscb(v11);
      v11 = 0LL;
      if ( !*(_DWORD *)(v37 + 192) || v36 )
      {
        NtfsDeleteAttributeRecord(a1, a3, 15, (PVOID *)v41);
        if ( v36 )
        {
          v39 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v37 + 240), (int)v37 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v32,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            (__int64)&v39,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          *(_DWORD *)(v37 + 496) |= 0x40u;
        }
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v37 + 248) && *(_DWORD *)(v37 + 240) == 128 )
          NtfsReportDirNotify(a1, v7, *(_QWORD *)(a3 + 88), (unsigned __int16 *)(a5 + 88), a6, v37 + 248, 512, 7, 0LL);
        if ( *(_BYTE *)(v37 + 444) || (*(_DWORD *)(v37 + 496) & 1) != 0 )
          *(_QWORD *)(v37 + 448) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
        v21 = *(_DWORD *)(v37 + 184);
        if ( (v21 & 0x20000) != 0 && *(__int64 *)(v37 + 32) < 0 )
        {
          v22 = *(_QWORD *)(v37 + 448);
          if ( v22 > 0 )
            v22 = 0LL;
          if ( v22 > *(_QWORD *)(v37 + 40) )
          {
            if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671253LL);
            v23 = *(_DWORD *)(v37 + 184);
            if ( (v23 & 0x20000) != 0 )
            {
              v24 = *(_QWORD *)(v37 + 448);
              if ( v24 < v22 )
              {
                v25 = (*(_DWORD *)(v37 + 184) & 0x200) == 0;
                goto LABEL_52;
              }
              if ( *(_QWORD *)(v37 + 40) > v22 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) )
                {
                  v26 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v26 < v24 )
                  {
                    if ( (v23 & 0x200) != 0 && v24 != v26 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671253LL);
                    *(_QWORD *)(v37 + 448) = v26;
                  }
                  v7 = a4;
                }
                else
                {
                  if ( (v23 & 0x200) != 0 )
                  {
                    v25 = v24 == v22;
LABEL_52:
                    if ( !v25 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671253LL);
                  }
                  *(_QWORD *)(v37 + 448) = v22;
                }
              }
            }
            *(_QWORD *)(v37 + 40) = v22;
          }
          v11 = 0LL;
        }
        *(_QWORD *)(v37 + 32) = 0LL;
        if ( (*(_DWORD *)(v37 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671254LL);
        v27 = *(_DWORD *)(v37 + 184);
        if ( (v27 & 0x20000) != 0 )
        {
          v28 = *(_QWORD *)(v37 + 448);
          if ( v28 < 0 )
          {
            v29 = (*(_DWORD *)(v37 + 184) & 0x200) == 0;
            goto LABEL_70;
          }
          if ( *(__int64 *)(v37 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v37 + 272) + 16LL) || v28 > 0) )
          {
            if ( (v27 & 0x200) != 0 )
            {
              v29 = v28 == 0;
LABEL_70:
              if ( !v29 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671254LL);
            }
            *(_QWORD *)(v37 + 448) = 0LL;
          }
          v11 = 0LL;
        }
        *(_QWORD *)(v37 + 40) = 0LL;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1, v30, v31);
        *(_DWORD *)(v37 + 240) = 0;
        if ( v36 )
        {
          *(_DWORD *)(v37 + 496) |= 0x200000u;
          *(_DWORD *)(*(_QWORD *)(v37 + 512) + 24LL) |= 2u;
        }
      }
    }
    if ( v41[5] )
    {
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v41);
    }
    else
    {
      LODWORD(v35) = 0;
      v12 = NtfsLookupInFileRecord(a1, a3, 0LL, 128, 0LL, 0LL, 0, 0LL, v35, (__int64)v41);
    }
  }
  NtfsCleanupAttributeContext(v13, v41);
}
