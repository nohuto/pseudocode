/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0025950
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003CE50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C003D030 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7840), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7832);
  if ( (result & 3) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7832), 0xFFFFFFFC);
  return result;
}
