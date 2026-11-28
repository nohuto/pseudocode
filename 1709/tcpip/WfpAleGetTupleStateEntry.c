/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C01584D0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0142BA8 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0142E5C (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C01434D4 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0158338 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        _LIST_ENTRY **a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v10[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  if ( dword_1C01F7984 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v10);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1, a2, a3, a4);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpDeleteEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C01F7984);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Flink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C01F7988);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v10);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
