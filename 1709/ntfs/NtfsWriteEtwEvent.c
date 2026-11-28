/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C01F2B18
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C01EEBFC (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01EECF4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01EF060 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C0084310 )
  {
    v4 = EtwWrite(qword_1C0084310, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C0083840 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, 3029135LL);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0083840 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 3029107LL);
    return 3221225480LL;
  }
}
