/*
 * XREFs of NtfsStreamRename @ 0x1C0196CBC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsParseName @ 0x1C00F0338 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00F04E4 (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C00F185C (NtfsUpcaseName.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0184CB4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r8d
  bool v16; // r12
  __int64 v17; // rcx
  bool v18; // r14
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // [rsp+70h] [rbp-F8h]
  char v23; // [rsp+71h] [rbp-F7h]
  int Attribute; // [rsp+74h] [rbp-F4h]
  __int64 v25; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+88h] [rbp-E0h]
  const void *v28[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v30[12]; // [rsp+E0h] [rbp-88h] BYREF

  v10 = 0LL;
  v25 = 0LL;
  v11 = *(_QWORD *)(a1 + 360);
  v27 = 0LL;
  v22 = 0;
  v23 = 1;
  if ( v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 998509);
    return 3222863962LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  memset(v30, 0, 0x58uLL);
  memset(v28, 0, sizeof(v28));
  v29 = *a7;
  if ( !NtfsParseName((unsigned __int16 *)&v29, v13, v26, (__int64)v28)
    || ((__int64)v28[0] & 1) != 0
    || ((__int64)v28[0] & 6) == 0
    || (v14 = 510LL, LOWORD(v28[5]) > 0x1FEu) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 998538;
      goto LABEL_63;
    }
    goto LABEL_64;
  }
  if ( ((__int64)v28[0] & 2) != 0 )
  {
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 792LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 788LL),
      (unsigned __int16 *)&v28[3]);
    if ( (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v28[3]) != *(_DWORD *)(a4 + 240) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741788, 998556);
      Attribute = -1073741788;
      goto LABEL_65;
    }
  }
  if ( *(_DWORD *)(a4 + 240) != 128 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 998571;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v15);
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( !LOWORD(v28[5]) && (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 998583;
      goto LABEL_63;
    }
LABEL_64:
    Attribute = -1073741811;
LABEL_65:
    v10 = v25;
    goto LABEL_66;
  }
  if ( !FsRtlAreNamesEqual(
          (PCUNICODE_STRING)(a4 + 248),
          (PCUNICODE_STRING)&v28[5],
          1u,
          *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL)) )
  {
    if ( LOWORD(v28[5]) )
    {
      v22 = 1;
      v23 = NtfsLookupInFileRecord(
              a1,
              a3,
              (_DWORD *)(a3 + 8),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)&v28[5],
              0LL,
              1,
              0LL,
              0,
              (__int64)v30);
    }
    Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v28[5], 128, a6 != 0, 0, (PSLIST_ENTRY *)&v25);
    v10 = v25;
    if ( Attribute < 0 )
      goto LABEL_66;
    if ( !*(_DWORD *)(v25 + 192)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v25 + 272) + 16LL), &NtfsLarge0) )
    {
      if ( !*(_QWORD *)(v10 + 32) )
      {
        if ( *(_QWORD *)(a3 + 200) )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, a4);
        NtfsSnapshotScb(a1, v10);
        v16 = *(_WORD *)(a4 + 248) == 0;
        v17 = 0LL;
        v18 = *(_WORD *)(v10 + 248) == 0;
        if ( *(_QWORD *)(v10 + 24) )
        {
          if ( (*(_DWORD *)(v10 + 184) & 8) != 0 )
          {
            if ( v22 )
            {
              NtfsCleanupAttributeContext(0LL, v30);
              memset(v30, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v10 + 168),
                    (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
                    *(_DWORD *)(v10 + 240),
                    (PCUNICODE_STRING)(v10 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v30)
              && (*(_DWORD *)(v10 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                998750,
                v19,
                (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
                *(_QWORD *)(v10 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3D5ELL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 998750);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 998750LL);
            }
            if ( !*(_BYTE *)(v30[0] + 8) )
              NtfsConvertToNonresident(a1, a3, v30[0], 1, v30);
          }
          if ( !*(_QWORD *)(v10 + 264) )
            NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_1C0050590, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v10 + 264),
            (struct _CC_FILE_SIZES *)v10,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v17, v30);
        v22 = 0;
        if ( v16 )
        {
          v20 = *(_QWORD *)(a4 + 32);
          if ( v20 )
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v20, 0LL);
        }
        if ( v18 )
        {
          v21 = *(_QWORD *)(a4 + 32);
          if ( v21 )
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 3u, 0, 0LL, v21, 0LL);
        }
        NtfsRenameAttributePriv(a1, a4, v10, v16, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a2 + 80) |= 0x1000u;
        if ( v16 || v18 )
          NtfsUpdateDefaultDataScb(a4, v10);
        v23 = 0;
        goto LABEL_66;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_64;
      v15 = 998689;
      goto LABEL_63;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 998678;
      goto LABEL_63;
    }
    goto LABEL_64;
  }
  Attribute = 0;
LABEL_66:
  if ( v22 )
    NtfsCleanupAttributeContext(v14, v30);
  if ( v10 )
  {
    NtfsDecrementCloseCounts(a1, v10, 0, 1, 0, 1, 0LL);
    if ( !v23 )
    {
      *(_QWORD *)(v10 + 448) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      if ( (*(_DWORD *)(v10 + 184) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 998970);
        v10 = v25;
      }
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 240) = 0;
      *(_DWORD *)(v10 + 496) |= 0x40u;
      NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
    }
  }
  return (unsigned int)Attribute;
}
