/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C0107F74
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rcx
  char v4; // cl
  char result; // al

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    *(_BYTE *)(a1 + 8648) ^= (((*(_WORD *)(v1 + 444) & 0x4000) != 0) ^ *(_BYTE *)(a1 + 8648)) & 1;
    *(_BYTE *)(a1 + 8648) ^= (*(_BYTE *)(a1 + 8648) ^ (2 * (*(_BYTE *)(v1 + 444) != 0))) & 2;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8648) ^= (*(_BYTE *)(a1 + 8648) ^ (4 * (BYTE1(*(_DWORD *)(v3 + 48)) & 1))) & 4;
  v4 = *(_BYTE *)(a1 + 8648) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6800) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6801) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6804) & 1))))));
  *(_BYTE *)(a1 + 8648) = v4;
  result = v4 ^ (v4 ^ (((dword_1C0073F50 & 0x4000) != 0) << 6)) & 0x40;
  *(_BYTE *)(a1 + 8648) = result;
  return result;
}
