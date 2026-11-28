/*
 * XREFs of NtfsStreamRename @ 0x1C01C27CC
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsParseName @ 0x1C00AB59C (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00AB73C (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C00ABF2C (NtfsUpcaseName.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01AD930 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct _CC_FILE_SIZES *v15; // rbx
  __int64 v16; // rdx
  struct _CC_FILE_SIZES *v17; // rbx
  __int64 v18; // rcx
  __int16 v19; // r13
  const UNICODE_STRING *p_FileSize; // rdi
  __int16 QuadPart; // r12
  struct _CC_FILE_SIZES *v22; // rbx
  struct _CC_FILE_SIZES *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  struct _CC_FILE_SIZES *v26; // rbx
  struct _CC_FILE_SIZES *v27; // rbx
  DWORD LowPart; // eax
  __int64 v29; // rsi
  DWORD v30; // r8d
  signed __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // rdi
  DWORD v34; // edx
  struct _CC_FILE_SIZES *v35; // rdi
  _SLIST_ENTRY *v36; // rcx
  bool v37; // zf
  PSLIST_ENTRY v38; // rbx
  char v39; // [rsp+80h] [rbp-F8h]
  char v40; // [rsp+81h] [rbp-F7h]
  struct _CC_FILE_SIZES *v41; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int Attribute; // [rsp+90h] [rbp-E8h]
  _BYTE v43[4]; // [rsp+94h] [rbp-E4h] BYREF
  __int64 v44; // [rsp+98h] [rbp-E0h]
  const void *v45[8]; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v47[12]; // [rsp+F0h] [rbp-88h] BYREF

  v41 = 0LL;
  v10 = *(_QWORD *)(a1 + 360);
  v44 = 0LL;
  v39 = 0;
  v40 = 1;
  if ( !v10 )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    memset(v47, 0, 0x58uLL);
    memset(v45, 0, sizeof(v45));
    v46 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v46, v12, v43, (__int64)v45)
      || ((__int64)v45[0] & 1) != 0
      || ((__int64)v45[0] & 6) == 0
      || (v13 = 510LL, LOWORD(v45[5]) > 0x1FEu) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 999561LL;
        goto LABEL_63;
      }
      goto LABEL_64;
    }
    if ( ((__int64)v45[0] & 2) != 0 )
    {
      NtfsUpcaseName(
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 848LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 844LL),
        (unsigned __int16 *)&v45[3]);
      if ( (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v45[3]) != *(_DWORD *)(a4 + 240) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225508LL, 999579LL);
        Attribute = -1073741788;
        goto LABEL_65;
      }
    }
    if ( *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( LOWORD(v45[5]) || (*(_DWORD *)(a3 + 160) & 0x10000000) == 0 )
      {
        if ( FsRtlAreNamesEqual(
               (PCUNICODE_STRING)(a4 + 248),
               (PCUNICODE_STRING)&v45[5],
               1u,
               *(PCWCH *)(*(_QWORD *)(a1 + 64) + 848LL)) )
        {
          Attribute = 0;
          goto LABEL_65;
        }
        if ( LOWORD(v45[5]) )
        {
          v39 = 1;
          v40 = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  *(_DWORD *)(a4 + 240),
                  (PCUNICODE_STRING)&v45[5],
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v47);
        }
        Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v45[5], 0x80u, a6 != 0, 0, (PSLIST_ENTRY *)&v41);
        if ( (Attribute & 0x80000000) == 0 )
        {
          v15 = v41;
          if ( v41[8].AllocationSize.LowPart
            || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v41[11].FileSize.QuadPart + 16), &NtfsLarge0) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v14 = 999701LL;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          if ( v15[1].FileSize.QuadPart )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v14 = 999712LL;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          v16 = *(_QWORD *)(a3 + 200);
          if ( v16 )
            NtfsAcquireQuotaControl(a1, v16);
          NtfsSnapshotScb(a1, a4);
          v17 = v41;
          NtfsSnapshotScb(a1, (__int64)v41);
          v19 = *(_WORD *)(a4 + 248);
          p_FileSize = (const UNICODE_STRING *)&v17[10].FileSize;
          QuadPart = v17[10].FileSize.QuadPart;
          if ( v17[1].AllocationSize.QuadPart )
          {
            if ( (v17[7].ValidDataLength.LowPart & 8) != 0 )
            {
              if ( v39 )
              {
                NtfsCleanupAttributeContext(v18, v47);
                memset(v47, 0, 0x58uLL);
              }
              v22 = v41;
              if ( !NtfsLookupInFileRecord(
                      a1,
                      v41[7].AllocationSize.QuadPart,
                      (_DWORD *)(v41[7].AllocationSize.QuadPart + 8),
                      v41[10].AllocationSize.LowPart,
                      p_FileSize,
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v47)
                && (v22[20].ValidDataLength.LowPart & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  999773,
                  0LL,
                  (int *)(v22[7].AllocationSize.QuadPart + 8),
                  v22[7].AllocationSize.QuadPart,
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F415DLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 999773LL);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  v22[7].AllocationSize.QuadPart + 8,
                  v22[7].AllocationSize.QuadPart,
                  999773LL);
              }
              if ( !*(_BYTE *)(v47[0] + 8) )
                NtfsConvertToNonresident(a1, a3, v47[0], 1, v47);
            }
            v23 = v41;
            if ( !v41[11].AllocationSize.QuadPart )
              NtfsCreateInternalAttributeStream(a1, (__int64)v41, 0, 0, (__int64)&unk_1C005A180, 0LL);
            NtfsDeleteAllocation(
              a1,
              (_FILE_OBJECT *)v23[11].AllocationSize.QuadPart,
              v41,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v18, v47);
          v39 = 0;
          if ( !v19 )
          {
            v24 = *(_QWORD *)(a4 + 32);
            if ( v24 )
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, v24, 0LL);
          }
          if ( !QuadPart )
          {
            v25 = *(_QWORD *)(a4 + 32);
            if ( v25 )
              NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v41, 3u, 0, 0LL, v25, 0LL);
          }
          NtfsRenameAttributePriv((_QWORD *)a1, a4, (__int64)v41, v19 == 0, *(_WORD *)(a4 + 444));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000u, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(a2 + 80) |= 0x1000u;
          if ( !v19 || !QuadPart )
            NtfsUpdateDefaultDataScb(a4, (__int64)v41);
          v40 = 0;
        }
LABEL_65:
        if ( v39 )
          NtfsCleanupAttributeContext(v13, v47);
        v26 = v41;
        if ( !v41 )
          return Attribute;
        NtfsDecrementCloseCounts(a1, (__int64)v41, 0, 1, 0, 1, 0LL);
        if ( v40 )
          return Attribute;
        if ( BYTE4(v26[18].FileSize.QuadPart) || (v26[20].ValidDataLength.LowPart & 1) != 0 )
          v41[18].ValidDataLength.QuadPart = 0LL;
        v27 = v41;
        v41[1].AllocationSize.QuadPart = 0LL;
        LowPart = v27[7].ValidDataLength.LowPart;
        if ( (LowPart & 0x20000) == 0 || v27[1].FileSize.QuadPart >= 0 )
          goto LABEL_98;
        v29 = v27[18].ValidDataLength.QuadPart;
        if ( v29 > 0 )
          v29 = 0LL;
        if ( v29 <= v27[1].ValidDataLength.QuadPart )
        {
LABEL_98:
          v41[1].FileSize.QuadPart = 0LL;
          if ( (v27[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999993LL);
          v34 = v27[7].ValidDataLength.LowPart;
          if ( (v34 & 0x20000) == 0 )
            goto LABEL_113;
          v35 = v41;
          v36 = (_SLIST_ENTRY *)v41[18].ValidDataLength.QuadPart;
          if ( (__int64)v36 >= 0 )
          {
            if ( v41[1].ValidDataLength.QuadPart <= 0
              || *(_QWORD *)(v41[11].FileSize.QuadPart + 16) && (__int64)v36 <= 0 )
            {
              goto LABEL_113;
            }
            if ( (v34 & 0x200) == 0 )
            {
LABEL_112:
              v35[18].ValidDataLength.QuadPart = 0LL;
LABEL_113:
              v38 = (PSLIST_ENTRY)v41;
              v41[1].ValidDataLength.QuadPart = 0LL;
              LODWORD(v38[15].Next) = 0;
              LODWORD(v38[31].Next) |= 0x40u;
              NtfsTeardownStructures(a1, (__int64)v38, 0LL, 0, 0LL);
              return Attribute;
            }
            v37 = v36 == 0LL;
          }
          else
          {
            v37 = (v27[7].ValidDataLength.LowPart & 0x200) == 0;
          }
          if ( !v37 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999993LL);
          goto LABEL_112;
        }
        if ( (LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999992LL);
        v30 = v27[7].ValidDataLength.LowPart;
        if ( (v30 & 0x20000) != 0 )
        {
          v31 = v27[18].ValidDataLength.QuadPart;
          if ( v31 < v29 )
          {
            v32 = (v27[7].ValidDataLength.LowPart & 0x200) == 0;
            goto LABEL_93;
          }
          if ( v27[1].ValidDataLength.QuadPart > v29 )
          {
            if ( *(_QWORD *)(v41[11].FileSize.QuadPart + 16) )
            {
              v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v31 )
              {
                if ( (v30 & 0x200) != 0 && v31 != v33 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999992LL);
                v27[18].ValidDataLength.QuadPart = v33;
              }
              goto LABEL_97;
            }
            if ( (v30 & 0x200) == 0 )
              goto LABEL_96;
            v32 = v31 == v29;
LABEL_93:
            if ( !v32 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999992LL);
LABEL_96:
            v27[18].ValidDataLength.QuadPart = v29;
          }
        }
LABEL_97:
        v27[1].ValidDataLength.QuadPart = v29;
        goto LABEL_98;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 999606LL;
        goto LABEL_63;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 999594LL;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
    }
LABEL_64:
    Attribute = -1073741811;
    goto LABEL_65;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 999532LL);
  return 3222863962LL;
}
