/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C002E090
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DDD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0041BE0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7776), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7768) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7768), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7768), 1u);
  }
  return result;
}
