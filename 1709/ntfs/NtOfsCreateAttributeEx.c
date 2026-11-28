/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0122664
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C0040D6C (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttribute @ 0x1C0122CA8 (NtOfsCreateAttribute.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0221688 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0221778 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        PSLIST_ENTRY *a7)
{
  __int64 v11; // rcx
  char v12; // si
  __int64 v13; // rdx
  PSLIST_ENTRY v14; // rbx
  __int64 v15; // rcx
  int v16; // r9d
  _DWORD *v17; // rsi
  int v18; // edx
  PSLIST_ENTRY v20; // [rsp+58h] [rbp-A0h]
  unsigned int v21; // [rsp+60h] [rbp-98h]
  unsigned int *v22[17]; // [rsp+70h] [rbp-88h] BYREF
  char v23; // [rsp+118h] [rbp+20h] BYREF

  v21 = 0;
  v20 = 0LL;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v22, 0, 0x58uLL);
    v23 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v22);
    if ( v23 )
    {
      if ( !a5 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 2883895LL);
        v21 = -1073741771;
        goto LABEL_42;
      }
    }
    else
    {
      if ( a5 > 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2883905LL);
        v21 = -1073741772;
        goto LABEL_42;
      }
      v12 = 0;
      if ( a4 == 128 )
      {
        v13 = *(_QWORD *)(a2 + 200);
        if ( v13 )
        {
          NtfsAcquireQuotaControl(a1, v13);
          v12 = 1;
        }
      }
      NtfsCleanupAttributeContext(v11, v22);
      memset(v22, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v22);
      if ( v12 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, 1);
    }
    v14 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v23);
    v20 = v14;
    NtfsIncrementCloseCounts((__int64)v14, 1, 0);
    if ( a6 )
    {
      v17 = (_DWORD *)(v15 + 496);
      if ( (*(_DWORD *)(v15 + 496) & 0x20) == 0 )
      {
        if ( LODWORD(v14[12].Next) > 1 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 2883938LL);
          NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883938LL);
        }
        if ( v23 )
        {
          NtOfsFlushAttribute(a1, v14, 1LL);
          NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
        }
        *v17 |= 0x20u;
        if ( (*(_DWORD *)(&v14[11].Next + 1) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2883955LL);
        v18 = *((_DWORD *)&v14[11].Next + 2);
        if ( (v18 & 0x20000) != 0 && v14[28].Next != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v18 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2883955LL);
          v14[28].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
        }
        *((_QWORD *)&v14[2].Next + 1) = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    if ( !*((_QWORD *)&v14[16].Next + 1) && ((__int64)v14[31].Next & 1) == 0 )
      NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
    NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v22[0], v16);
LABEL_42:
    NtfsCleanupAttributeContext(v11, v22);
    *a7 = v20;
    return v21;
  }
  *a7 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2883804LL);
  return 3221225485LL;
}
