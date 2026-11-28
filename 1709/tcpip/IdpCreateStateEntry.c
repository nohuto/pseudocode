/*
 * XREFs of IdpCreateStateEntry @ 0x1C018F52C
 * Callers:
 *     IdpProcessStateLookup @ 0x1C023E948 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00B2C84 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     ExFreeToNPagedLookasideList @ 0x1C01625B8 (ExFreeToNPagedLookasideList.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x1C0164EF0 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x1C018F4EC (IdpComputeHashSignature.c)
 *     IdpFireOperationalEvent @ 0x1C023E474 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C023E714 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C023E7B0 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C023EAF4 (IdpStateUpdatePerSessionCounter.c)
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
  if ( qword_1C01F29A8 >= v4 )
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
