/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C003CF08
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003BBF0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003BDC0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7784), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7776) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7776), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7776), 1u);
  }
  return result;
}
