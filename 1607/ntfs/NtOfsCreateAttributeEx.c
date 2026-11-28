/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0133234
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttribute @ 0x1C01316BC (NtOfsCreateAttribute.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     EfsDeleteEfsData @ 0x1C0206E48 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0206F2C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0207078 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtOfsCloseAttribute @ 0x1C01FFA64 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C01FFC40 (NtOfsFlushAttribute.c)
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
  __int64 v12; // rcx
  char v13; // di
  PSLIST_ENTRY v14; // rbx
  signed __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // ecx
  SIZE_T v18; // [rsp+28h] [rbp-D0h]
  size_t v19; // [rsp+40h] [rbp-B8h]
  PSLIST_ENTRY v20; // [rsp+58h] [rbp-A0h]
  unsigned int v21; // [rsp+60h] [rbp-98h]
  __int64 v22[17]; // [rsp+70h] [rbp-88h] BYREF
  char v23; // [rsp+118h] [rbp+20h] BYREF

  v21 = 0;
  v20 = 0LL;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v22, 0, 0x58uLL);
    LODWORD(v19) = 0;
    v23 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, ConstantNameB, 0LL, 1, 0LL, v19, (__int64)v22);
    if ( v23 )
    {
      if ( !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 2883895LL);
        v21 = -1073741771;
        goto LABEL_45;
      }
    }
    else
    {
      if ( a5 > 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 2883905LL);
        v21 = -1073741772;
        goto LABEL_45;
      }
      v13 = 0;
      if ( a4 == 128 && *(_QWORD *)(a2 + 200) )
      {
        NtfsAcquireQuotaControl(a1);
        v13 = 1;
      }
      NtfsCleanupAttributeContext(v12, v22);
      memset(v22, 0, 0x58uLL);
      LODWORD(v18) = 0;
      NtfsCreateAttributeWithValue(a1, a2, a4, ConstantNameB, 0LL, v18, 0, 0LL, 1, (PVOID *)v22);
      if ( v13 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, a2, 1);
    }
    v14 = NtfsCreateScb(a1, a2, a4, (const void **)ConstantNameB, 0, 0LL, &v23);
    v20 = v14;
    NtfsIncrementCloseCounts((__int64)v14, 1, 0);
    if ( a6 && ((__int64)v14[31].Next & 0x20) == 0 )
    {
      if ( LODWORD(v14[12].Next) > 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 2883938LL);
        NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883938LL);
      }
      if ( v23 )
      {
        NtOfsFlushAttribute(a1, v14, 1LL);
        NtfsDeleteInternalAttributeStream(v16, (__int64)v14, 1);
      }
      LODWORD(v14[31].Next) |= 0x20u;
      if ( (*(_DWORD *)(&v14[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2883955LL);
      v17 = *((_DWORD *)&v14[11].Next + 2);
      if ( (v17 & 0x20000) != 0 && v14[28].Next != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v17 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2883955LL);
        v14[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      }
      *((_QWORD *)&v14[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( !*((_QWORD *)&v14[16].Next + 1) && ((__int64)v14[31].Next & 1) == 0 )
      NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, v22[0], v15);
LABEL_45:
    NtfsCleanupAttributeContext(v12, v22);
    *a7 = v20;
    return v21;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2883804LL);
  return 3221225485LL;
}
