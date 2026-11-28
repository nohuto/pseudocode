/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C01C3DE4
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C01BFE88 (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01BFF78 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01C02D8 (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( RegHandle )
  {
    v4 = EtwWrite(RegHandle, EventDescriptor, 0LL, UserDataCount, UserData);
    if ( v4 < 0 )
      _InterlockedIncrement((_DWORD *)&xmmword_1C00787C0 + 1);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(0LL, v4, 3029393LL);
    return (unsigned int)v4;
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00787C0 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 3029365LL);
    return 3221225480LL;
  }
}
