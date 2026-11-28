/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C01C539C
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C01C14F4 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01C15E4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01C1944 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  int v4; // [rsp+68h] [rbp+20h]

  if ( RegHandle )
  {
    v4 = EtwWrite(RegHandle, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C0073560 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 3029113);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C0073560 + 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 3029085);
    return 3221225480LL;
  }
}
