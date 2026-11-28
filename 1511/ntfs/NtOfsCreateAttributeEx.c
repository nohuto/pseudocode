/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0114778
 * Callers:
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttribute @ 0x1C0114AF4 (NtOfsCreateAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     EfsDeleteEfsData @ 0x1C01EF9B8 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C01EFA9C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01F0030 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C01F0234 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtOfsFlushAttribute @ 0x1C01EAD54 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        PSLIST_ENTRY *a7)
{
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  char v15; // si
  __int64 v16; // rcx
  size_t v18; // [rsp+28h] [rbp-D0h]
  unsigned int v19; // [rsp+54h] [rbp-A4h]
  __int64 v20[17]; // [rsp+70h] [rbp-88h] BYREF
  char v21; // [rsp+118h] [rbp+20h] BYREF

  v19 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v20, 0, 0x58uLL);
    v21 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v20);
    if ( v21 )
    {
      if ( a5 )
      {
LABEL_4:
        v12 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v21);
        NtfsIncrementCloseCounts((__int64)v12, 1, 0);
        if ( a6 && (*(_DWORD *)(v13 + 496) & 0x20) == 0 )
        {
          if ( LODWORD(v12[12].Next) > 1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741757, 2883938);
            NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883938LL);
          }
          if ( v21 )
          {
            NtOfsFlushAttribute(a1, v12, 1LL);
            NtfsDeleteInternalAttributeStream(v16, (__int64)v12, 1);
          }
          LODWORD(v12[31].Next) |= 0x20u;
          if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 2883955);
          *((_QWORD *)&v12[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*((_QWORD *)&v12[16].Next + 1) && ((__int64)v12[31].Next & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v12, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v12, v20[0], v14);
        goto LABEL_37;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741771, 2883895);
      v19 = -1073741771;
    }
    else
    {
      if ( a5 <= 1 )
      {
        v15 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 200) )
        {
          NtfsAcquireQuotaControl(a1);
          v15 = 1;
        }
        NtfsCleanupAttributeContext(v11, v20);
        memset(v20, 0, 0x58uLL);
        LODWORD(v18) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, v18, 0, 0LL, 1, v20);
        if ( v15 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, a2, 1);
        goto LABEL_4;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 2883905);
      v19 = -1073741772;
    }
    v12 = 0LL;
LABEL_37:
    NtfsCleanupAttributeContext(v11, v20);
    *a7 = v12;
    return v19;
  }
  *a7 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2883804);
  return 3221225485LL;
}
