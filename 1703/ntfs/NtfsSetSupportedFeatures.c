/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C003E8F4
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003CE50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003D030 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7840), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7832) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7832), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7832), 1u);
  }
  return result;
}
