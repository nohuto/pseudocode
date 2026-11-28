/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C001A90C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0039B70 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0039D40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7792), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7784);
  if ( (result & 3) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7784), 0xFFFFFFFC);
  return result;
}
