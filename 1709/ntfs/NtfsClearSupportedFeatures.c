/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0029448
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DDD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041BE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7776), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7768);
  if ( (result & 3) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7768), 0xFFFFFFFC);
  return result;
}
