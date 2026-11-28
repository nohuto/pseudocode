/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1C018F188
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C018F7B4 (NtfsEventLogCorruption.c)
 *     NtfsRemoveCorruptionLru @ 0x1C0191678 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C01920E4 (NtfsTestCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1C01C60AC (NtfsTelemetryCorruption.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall NtfsComputeCorruptionDescriptionSignature(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  ULONG result; // eax

  v1 = a1 + 24;
  if ( *(unsigned __int16 *)(a1 + 24) < 0xAu
    || *(unsigned __int16 *)(a1 + 24) > 0xBu && (unsigned int)*(unsigned __int16 *)(a1 + 24) - 13 > 2 )
  {
    return RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  }
  v2 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = 0;
  result = RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  *(_DWORD *)(v1 + 16) = v2;
  return result;
}
