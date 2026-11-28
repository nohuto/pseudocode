/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8
 * Callers:
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01C7CB0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01C9468 (TxfCompareNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C01D21B4 (TxfSearchNoRenameList.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  bool v8; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  _DWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r14
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  _DWORD *Fcb; // rdi
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r14
  __int64 v24; // rcx
  char v25; // [rsp+20h] [rbp-F8h]
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v27; // [rsp+40h] [rbp-D8h]
  size_t v28; // [rsp+40h] [rbp-D8h]
  char i; // [rsp+54h] [rbp-C4h]
  PSLIST_ENTRY Scb; // [rsp+58h] [rbp-C0h]
  const void *v31[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v32[19]; // [rsp+80h] [rbp-98h] BYREF

  v8 = *(_WORD *)(a3 + 174) == 1;
  v9 = *(_QWORD *)(a3 + 88);
  memset(v32, 0, 0x58uLL);
  if ( v8 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 296), 1, 0, 0);
    *((_QWORD *)v11 + 4) = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 296) + 152LL) = 0LL;
    v11[4] |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL));
    goto LABEL_46;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 208) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || TxfCompareNameForTxfLogging(v10, *(unsigned __int16 **)(*(_QWORD *)(a3 + 296) + 152LL), a4, a5) )
  {
    LODWORD(v27) = 0;
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v27, (__int64)v32);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
      {
        v23 = 0LL;
        goto LABEL_41;
      }
      v15 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
      v16 = (const void *)(v15 + 66);
      v31[1] = (const void *)(v15 + 66);
      WORD1(v31[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v31[0]) = WORD1(v31[0]);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 208) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v14,
                *(unsigned __int16 **)(*(_QWORD *)(a3 + 296) + 152LL),
                a4,
                (unsigned __int16 *)v31) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 208);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || (v19 = *(_BYTE *)(v15 + 64), v19 != *(_BYTE *)(v18 + 64))
          || memcmp(v16, (const void *)(v18 + 66), 2LL * v19) )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
          Fcb = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 2, 0LL);
          ++Fcb[7];
          if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2184)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              --Fcb[7];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2634330LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634330LL);
            }
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
            NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
          }
          --Fcb[7];
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
          if ( (Fcb[1] & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, (__int64)Fcb, 0LL, 0LL);
          v21 = Fcb[2];
          if ( v21 == 5
            || *(_DWORD *)(*((_QWORD *)Fcb + 35) + 88LL) == v21
            || (v22 = *((_QWORD *)Fcb + 37)) != 0 && (*(_QWORD *)(v22 + 24) == a2 || TxfSearchNoRenameList(a2, v22)) )
          {
            Scb = NtfsCreateScb(a1, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !*((_WORD *)&Scb[39].Next + 4) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2184)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2634400LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634400LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, (int)Fcb, (__int64)Scb, 0, 0LL, 0LL, &Scb[39].Next + 1);
            }
            v25 = *(_BYTE *)(v15 + 65);
            v23 = (__int64)Scb;
            NtfsCreateLcb(a1, (__int64)Scb, a3, v31, v25, 0LL);
            NtfsCleanupAttributeContext(v24, v32);
            memset(v32, 0, 0x58uLL);
            NtfsReleaseFcb(a1, (__int64)Fcb);
            v13 = i;
LABEL_41:
            if ( !v13 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2634454LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, v23, a3, (unsigned __int16 *)v31, 1);
            break;
          }
          NtfsReleaseFcb(a1, (__int64)Fcb);
        }
      }
      if ( v32[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
      }
      else
      {
        LODWORD(v28) = 0;
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v28, (__int64)v32);
      }
    }
  }
LABEL_46:
  NtfsCleanupAttributeContext(v12, v32);
}
