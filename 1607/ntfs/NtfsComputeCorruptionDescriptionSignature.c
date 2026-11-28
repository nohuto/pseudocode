/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1C0186644
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C0186C74 (NtfsEventLogCorruption.c)
 *     NtfsRemoveCorruptionLru @ 0x1C0188CD8 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1C01C57B8 (NtfsTelemetryCorruption.c)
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
