/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C001A948
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003BBF0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003BDC0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7784), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7776);
  if ( (result & 3) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7776), 0xFFFFFFFC);
  return result;
}
