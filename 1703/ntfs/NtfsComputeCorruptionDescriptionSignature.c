/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1C01A572C
 * Callers:
 *     NtfsEventLogCorruption @ 0x1C01A5DB4 (NtfsEventLogCorruption.c)
 *     NtfsRemoveCorruptionLru @ 0x1C01A7C98 (NtfsRemoveCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1C01A8728 (NtfsTestCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1C01E1E9C (NtfsTelemetryCorruption.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall NtfsComputeCorruptionDescriptionSignature(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // eax
  int v3; // ebx
  ULONG result; // eax

  v1 = a1 + 24;
  v2 = *(unsigned __int16 *)(a1 + 24);
  if ( v2 < 0xA || v2 > 0xB && v2 - 13 > 2 )
    return RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  v3 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = 0;
  result = RtlComputeCrc32(0, (PUCHAR)(a1 + 24), *(_DWORD *)(a1 + 28));
  *(_DWORD *)(v1 + 16) = v3;
  return result;
}
