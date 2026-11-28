/*
 * XREFs of IdpCreateStateEntry @ 0x1C0180C2C
 * Callers:
 *     IdpProcessStateLookup @ 0x1C022A948 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ExFreeToNPagedLookasideList @ 0x1C01583A8 (ExFreeToNPagedLookasideList.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C015A91C (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x1C015AD08 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x1C0180BEC (IdpComputeHashSignature.c)
 *     IdpFireOperationalEvent @ 0x1C022A474 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C022A714 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C022A7B0 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C022AAF4 (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpCreateStateEntry(unsigned __int8 *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  int v6; // esi
  __int64 v11; // rcx
  __int64 started; // rdi
  __int64 v13; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned int)a4[13];
  v5 = 0LL;
  v6 = 0;
  Entry = 0LL;
  if ( qword_1C01E0A88 >= v4 )
  {
    IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
    started = WfpReportSysErrorAsNtStatus(v11, (int)"IdpCreateStateEntry", -1070170108);
    goto LABEL_7;
  }
  v13 = WfpAllocFromNPagedLookasideList(&gIdpStateLookaside, &Entry);
  v5 = Entry;
  started = v13;
  if ( !v13 )
  {
    memset(Entry, 0, 0x110uLL);
    v5[1].Linkage = *(LIST_ENTRY *)a1;
    *(_OWORD *)&v5[1].Signature = *a2;
    Entry[9].Linkage.Blink = (_LIST_ENTRY *)(MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    v5 = Entry;
    Entry[9].Signature = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    LODWORD(v5[10].Linkage.Flink) = *a4;
    HIDWORD(v5[10].Linkage.Flink) = 2;
    v5->Signature = IdpComputeHashSignature(a1);
    started = WfpHashtableInsert(&gIdpStateTable, v5);
    if ( !started )
    {
      v6 = 1;
      WfpRestructureHashtable(&gIdpStateTable);
      started = WfpStartTimer(
                  (__int64)&IdpVerifyIdleCallback,
                  (unsigned int)v5[10].Linkage.Flink,
                  &v5->Linkage,
                  gIdpTimerManager,
                  (PKTIMER)&v5[2].Linkage.Blink);
      if ( !started )
      {
        IdpStatsUpdateTotalStateEntries();
        IdpStatsUpdateCurrentActiveStateEntries(1LL);
        IdpStateUpdatePerSessionCounter(a3, v5);
LABEL_7:
        if ( !started )
          return started;
      }
    }
  }
  if ( v5 )
  {
    if ( v6 )
      RtlRemoveEntryHashTable(&gIdpStateTable, v5, 0LL);
    ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
  }
  if ( started )
    WfpReportError(started, (int)"IdpCreateStateEntry");
  return started;
}
