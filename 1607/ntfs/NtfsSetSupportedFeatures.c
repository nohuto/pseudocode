/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C003B8C0
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0039B70 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0039D40 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7792), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7784) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7784), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7784), 1u);
  }
  return result;
}
