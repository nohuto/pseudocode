/*
 * XREFs of NtfsStreamRename @ 0x1C01AF174
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsParseName @ 0x1C010D2EC (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C010D4A0 (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C010D52C (NtfsUpcaseName.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01989DC (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  char v10; // r12
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rbx
  bool v18; // r13
  const UNICODE_STRING *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rsi
  int v30; // r8d
  signed __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // rdi
  int v34; // edx
  __int64 v35; // rdi
  __int64 v36; // rcx
  bool v37; // zf
  __int64 v38; // rbx
  size_t v39; // [rsp+70h] [rbp-108h]
  char v40; // [rsp+80h] [rbp-F8h]
  char v41; // [rsp+81h] [rbp-F7h]
  __int64 v42; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int Attribute; // [rsp+90h] [rbp-E8h]
  _BYTE v44[4]; // [rsp+94h] [rbp-E4h] BYREF
  __int64 v45; // [rsp+98h] [rbp-E0h]
  const void *v46[8]; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v47; // [rsp+E0h] [rbp-98h] BYREF
  int *v48[12]; // [rsp+F0h] [rbp-88h] BYREF

  v10 = 0;
  v42 = 0LL;
  v11 = *(_QWORD *)(a1 + 360);
  v45 = 0LL;
  v40 = 0;
  v41 = 1;
  if ( !v11 )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    memset(v48, 0, 0x58uLL);
    memset(v46, 0, sizeof(v46));
    v47 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v47, v13, v44, (__int64)v46)
      || ((__int64)v46[0] & 1) != 0
      || ((__int64)v46[0] & 6) == 0
      || (v14 = 510LL, LOWORD(v46[5]) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 999146LL;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
    if ( ((__int64)v46[0] & 2) != 0 )
    {
      NtfsUpcaseName(
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 848LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 844LL),
        (unsigned __int16 *)&v46[3]);
      if ( (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v46[3]) != *(_DWORD *)(a4 + 240) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 999164LL);
        Attribute = -1073741788;
        goto LABEL_67;
      }
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( LOWORD(v46[5]) || (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
      {
        if ( FsRtlAreNamesEqual(
               (PCUNICODE_STRING)(a4 + 248),
               (PCUNICODE_STRING)&v46[5],
               1u,
               *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL)) )
        {
          Attribute = 0;
          goto LABEL_67;
        }
        if ( LOWORD(v46[5]) )
        {
          v40 = 1;
          LODWORD(v39) = 0;
          v41 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  *(_DWORD *)(a4 + 240),
                  (PCUNICODE_STRING)&v46[5],
                  0LL,
                  1,
                  0LL,
                  v39,
                  (__int64)v48);
        }
        Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v46[5], 0x80u, a6 != 0, 0, (PSLIST_ENTRY *)&v42);
        if ( (Attribute & 0x80000000) == 0 )
        {
          v16 = v42;
          if ( *(_DWORD *)(v42 + 192)
            || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 272) + 16LL), &NtfsLarge0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v15 = 999286LL;
              goto LABEL_65;
            }
            goto LABEL_66;
          }
          if ( *(_QWORD *)(v16 + 32) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v15 = 999297LL;
              goto LABEL_65;
            }
            goto LABEL_66;
          }
          if ( *(_QWORD *)(a3 + 200) )
            NtfsAcquireQuotaControl(a1);
          NtfsSnapshotScb(a1, a4);
          v17 = v42;
          NtfsSnapshotScb(a1, v42);
          v18 = *(_WORD *)(a4 + 248) == 0;
          v19 = (const UNICODE_STRING *)(v17 + 248);
          v20 = 0LL;
          if ( !*(_WORD *)(v17 + 248) )
            v10 = 1;
          if ( *(_QWORD *)(v17 + 24) )
          {
            if ( (*(_DWORD *)(v17 + 184) & 8) != 0 )
            {
              if ( v40 )
              {
                NtfsCleanupAttributeContext(0LL, v48);
                memset(v48, 0, 0x58uLL);
              }
              v21 = v42;
              LODWORD(v39) = 0;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v42 + 168),
                      (_DWORD *)(*(_QWORD *)(v42 + 168) + 8LL),
                      *(_DWORD *)(v42 + 240),
                      v19,
                      0LL,
                      0,
                      0LL,
                      v39,
                      (__int64)v48)
                && (*(_DWORD *)(v21 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  999358,
                  v22,
                  (_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL),
                  *(_QWORD *)(v21 + 168));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3FBELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 999358LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v21 + 168) + 8, *(_QWORD *)(v21 + 168), 999358LL);
              }
              if ( !*((_BYTE *)v48[0] + 8) )
                NtfsConvertToNonresident(a1, a3, v48[0], 1, v48);
            }
            v23 = v42;
            if ( !*(_QWORD *)(v42 + 264) )
              NtfsCreateInternalAttributeStream(a1, v42, 0, 0, (__int64)&unk_1C0056150, 0LL);
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(v23 + 264),
              (struct _CC_FILE_SIZES *)v42,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v20, v48);
          v40 = 0;
          if ( v18 )
          {
            v24 = *(_QWORD *)(a4 + 32);
            if ( v24 )
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v24, 0LL);
          }
          if ( v10 )
          {
            v25 = *(_QWORD *)(a4 + 32);
            if ( v25 )
              NtfsPostUsnChangeWithOverrideOption(a1, v42, 3u, 0, 0LL, v25, 0LL);
          }
          NtfsRenameAttributePriv((_QWORD *)a1, a4, v42, v18, *(_WORD *)(a4 + 444));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(a2 + 80) |= 0x1000u;
          if ( v18 || v10 )
            NtfsUpdateDefaultDataScb(a4, v42);
          v41 = 0;
        }
LABEL_67:
        if ( v40 )
          NtfsCleanupAttributeContext(v14, v48);
        v26 = v42;
        if ( !v42 )
          return Attribute;
        NtfsDecrementCloseCounts(a1, v42, 0, 1, 0, 1, 0LL);
        if ( v41 )
          return Attribute;
        if ( *(_BYTE *)(v26 + 444) || (*(_DWORD *)(v26 + 496) & 1) != 0 )
          *(_QWORD *)(v42 + 448) = 0LL;
        v27 = v42;
        *(_QWORD *)(v42 + 24) = 0LL;
        v28 = *(_DWORD *)(v27 + 184);
        if ( (v28 & 0x20000) == 0 || *(__int64 *)(v27 + 32) >= 0 )
          goto LABEL_100;
        v29 = *(_QWORD *)(v27 + 448);
        if ( v29 > 0 )
          v29 = 0LL;
        if ( v29 <= *(_QWORD *)(v27 + 40) )
        {
LABEL_100:
          *(_QWORD *)(v42 + 32) = 0LL;
          if ( (*(_DWORD *)(v27 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 999578LL);
          v34 = *(_DWORD *)(v27 + 184);
          if ( (v34 & 0x20000) == 0 )
            goto LABEL_115;
          v35 = v42;
          v36 = *(_QWORD *)(v42 + 448);
          if ( v36 >= 0 )
          {
            if ( *(__int64 *)(v42 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(v42 + 272) + 16LL) && v36 <= 0 )
              goto LABEL_115;
            if ( (v34 & 0x200) == 0 )
            {
LABEL_114:
              *(_QWORD *)(v35 + 448) = 0LL;
LABEL_115:
              v38 = v42;
              *(_QWORD *)(v42 + 40) = 0LL;
              *(_DWORD *)(v38 + 240) = 0;
              *(_DWORD *)(v38 + 496) |= 0x40u;
              NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
              return Attribute;
            }
            v37 = v36 == 0;
          }
          else
          {
            v37 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
          }
          if ( !v37 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 999578LL);
          goto LABEL_114;
        }
        if ( (v28 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 999577LL);
        v30 = *(_DWORD *)(v27 + 184);
        if ( (v30 & 0x20000) != 0 )
        {
          v31 = *(_QWORD *)(v27 + 448);
          if ( v31 < v29 )
          {
            v32 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
            goto LABEL_95;
          }
          if ( *(_QWORD *)(v27 + 40) > v29 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v42 + 272) + 16LL) )
            {
              v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v31 )
              {
                if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 999577LL);
                *(_QWORD *)(v27 + 448) = v33;
              }
              goto LABEL_99;
            }
            if ( (v30 & 0x200) == 0 )
              goto LABEL_98;
            v32 = v31 == v29;
LABEL_95:
            if ( !v32 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 999577LL);
LABEL_98:
            *(_QWORD *)(v27 + 448) = v29;
          }
        }
LABEL_99:
        *(_QWORD *)(v27 + 40) = v29;
        goto LABEL_100;
      }
      if ( NtfsStatusDebugFlags )
      {
        v15 = 999191LL;
        goto LABEL_65;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v15 = 999179LL;
LABEL_65:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
    }
LABEL_66:
    Attribute = -1073741811;
    goto LABEL_67;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 999117LL);
  return 3222863962LL;
}
