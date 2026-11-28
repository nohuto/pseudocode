/*
 * XREFs of IdpCreateStateEntry @ 0x1C017ABE4
 * Callers:
 *     IdpProcessStateLookup @ 0x1C0215D94 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00B95B0 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0157810 (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x1C0157C90 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x1C017ABA8 (IdpComputeHashSignature.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C02151E4 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpFireOperationalEvent @ 0x1C0215910 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0215B98 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C0215F2C (IdpStateUpdatePerSessionCounter.c)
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
  if ( qword_1C01CB928 >= v4 )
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
