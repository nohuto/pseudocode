/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958
 * Callers:
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C015FF90 (TxfSearchNoRenameList.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01F676C (TxfCompareNameForTxfLogging.c)
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  _DWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r15
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  __int64 Fcb; // rsi
  int v21; // ecx
  __int64 v22; // rdx
  PSLIST_ENTRY Scb; // rbx
  __int64 v24; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  const void *v27[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v28[5]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v29[19]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = *(_WORD *)(a3 + 174);
  v9 = *(_QWORD *)(a3 + 88);
  v28[1] = v9;
  memset(v29, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 304), 1, 0, 0);
    v28[2] = (__int64)v11;
    *((_QWORD *)v11 + 4) = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 304) + 152LL) = 0LL;
    v11[4] |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 304) + 136LL));
    goto LABEL_44;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 216) + 65LL) & 3;
  if ( (_BYTE)v10 == 2
    || (unsigned __int8)TxfCompareNameForTxfLogging(v10, *(_QWORD *)(*(_QWORD *)(a3 + 304) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
        goto LABEL_41;
      v15 = v29[0] + *(unsigned __int16 *)(v29[0] + 20);
      v28[3] = v15;
      v16 = (const void *)(v15 + 66);
      v27[1] = (const void *)(v15 + 66);
      WORD1(v27[0]) = 2 * *(unsigned __int8 *)(v15 + 64);
      LOWORD(v27[0]) = WORD1(v27[0]);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 216) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (*(_BYTE *)(v15 + 65) & 3) == 1 )
      {
        if ( !(unsigned __int8)TxfCompareNameForTxfLogging(v14, *(_QWORD *)(*(_QWORD *)(a3 + 304) + 152LL), a4, v27) )
          break;
        v16 = (const void *)(v15 + 66);
        v17 = a6;
      }
      if ( (*(_BYTE *)(v15 + 65) & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 216);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || (v19 = *(_BYTE *)(v15 + 64), v19 != *(_BYTE *)(v18 + 64))
          || memcmp(v16, (const void *)(v18 + 66), 2LL * v19) )
        {
          Fcb = NtfsCreateFcb(a1, v9, 0LL, *(_QWORD *)v15, 34, v28);
          if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2232)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              ExAcquireResourceSharedLite((PERESOURCE)(v9 + 624), 1u);
              _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
              ExReleaseResourceLite((PERESOURCE)(v9 + 624));
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634311LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634311LL);
            }
            NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
          }
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 624), 1u);
          _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
          ExReleaseResourceLite((PERESOURCE)(v9 + 624));
          if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, Fcb, 0LL, 0LL);
          v21 = *(_DWORD *)(Fcb + 8);
          if ( v21 == 5
            || *(_DWORD *)(*(_QWORD *)(Fcb + 288) + 88LL) == v21
            || (v22 = *(_QWORD *)(Fcb + 304)) != 0 && (*(_QWORD *)(v22 + 24) == a2 || TxfSearchNoRenameList(a2, v22)) )
          {
            Scb = NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            if ( !LOWORD(Scb[40].Next) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2232)) )
              {
                *(_DWORD *)(a1 + 8) |= 0x100u;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634373LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634373LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, Fcb, (__int64)Scb, 0, 0LL, 0LL, &Scb[40]);
            }
            NtfsCreateLcb(a1, (__int64)Scb, a3, v27, *(_BYTE *)(v15 + 65), 0LL);
            NtfsCleanupAttributeContext(v24, v29);
            memset(v29, 0, 0x58uLL);
            NtfsReleaseFcb(a1, Fcb);
            if ( !i )
            {
LABEL_41:
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2634427LL);
              ExRaiseStatus(-1073741566);
            }
            TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)Scb, a3, (unsigned __int16 *)v27, 1);
            break;
          }
          NtfsReleaseFcb(a1, Fcb);
        }
      }
      if ( v29[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v29);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v29);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v12, v29);
}
