/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C014B3E4
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C003C8D8 (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     NtfsInitializeSecurity @ 0x1C011FA54 (NtfsInitializeSecurity.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateAttribute @ 0x1C01497B8 (NtOfsCreateAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     EfsDeleteEfsData @ 0x1C0212664 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *ConstantNameB,
        unsigned int a4,
        int a5,
        int a6,
        PSLIST_ENTRY *a7)
{
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  _DWORD *v15; // rdi
  int v16; // ecx
  char v17; // di
  __int64 v18; // rcx
  size_t v20; // [rsp+28h] [rbp-D0h]
  size_t v21; // [rsp+40h] [rbp-B8h]
  PSLIST_ENTRY v22; // [rsp+58h] [rbp-A0h]
  unsigned int v23; // [rsp+60h] [rbp-98h]
  PVOID v24[17]; // [rsp+70h] [rbp-88h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  v23 = 0;
  v22 = 0LL;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v24, 0, 0x58uLL);
    LODWORD(v21) = 0;
    v25 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, ConstantNameB, 0LL, 1, 0LL, v21, (__int64)v24);
    if ( v25 )
    {
      if ( !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 2883895LL);
        v23 = -1073741771;
        goto LABEL_41;
      }
    }
    else
    {
      if ( a5 > 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 2883905LL);
        v23 = -1073741772;
        goto LABEL_41;
      }
      v17 = 0;
      if ( a4 == 128 && *(_QWORD *)(a2 + 200) )
      {
        NtfsAcquireQuotaControl(a1);
        v17 = 1;
      }
      NtfsCleanupAttributeContext(v11, v24);
      memset(v24, 0, 0x58uLL);
      LODWORD(v20) = 0;
      NtfsCreateAttributeWithValue(a1, a2, a4, ConstantNameB, 0LL, v20, 0, 0LL, 1, v24);
      if ( v17 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, a2, 1);
    }
    v12 = NtfsCreateScb(a1, a2, a4, (const void **)ConstantNameB, 0, 0LL, &v25);
    v22 = v12;
    NtfsIncrementCloseCounts((__int64)v12, 1, 0);
    if ( a6 )
    {
      v15 = (_DWORD *)(v13 + 496);
      if ( (*(_DWORD *)(v13 + 496) & 0x20) == 0 )
      {
        if ( LODWORD(v12[12].Next) > 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 2883938LL);
          NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883938LL);
        }
        if ( v25 )
        {
          NtOfsFlushAttribute(a1, v12, 1LL);
          NtfsDeleteInternalAttributeStream(v18, (__int64)v12, 1, 0);
        }
        *v15 |= 0x20u;
        if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2883955LL);
        v16 = *((_DWORD *)&v12[11].Next + 2);
        if ( (v16 & 0x20000) != 0 && v12[28].Next != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2883955LL);
          v12[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
        }
        *((_QWORD *)&v12[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    if ( !*((_QWORD *)&v12[16].Next + 1) && ((__int64)v12[31].Next & 1) == 0 )
      NtfsCreateInternalAttributeStream(a1, (__int64)v12, 1, 0, 0LL, 0LL);
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, (__int64)v24[0], v14);
LABEL_41:
    NtfsCleanupAttributeContext(v11, v24);
    *a7 = v22;
    return v23;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2883804LL);
  return 3221225485LL;
}
