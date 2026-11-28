/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C0148708
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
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
    *(_BYTE *)(a1 + 8872) ^= (((*(_WORD *)(v1 + 444) & 0x4000) != 0) ^ *(_BYTE *)(a1 + 8872)) & 1;
    *(_BYTE *)(a1 + 8872) ^= (*(_BYTE *)(a1 + 8872) ^ (2 * (*(_BYTE *)(v1 + 444) != 0))) & 2;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8872) ^= (*(_BYTE *)(a1 + 8872) ^ (4 * (BYTE1(*(_DWORD *)(v3 + 48)) & 1))) & 4;
  v4 = *(_BYTE *)(a1 + 8872) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6808) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6809) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6812) & 1))))));
  *(_BYTE *)(a1 + 8872) = v4;
  *(_BYTE *)(a1 + 8872) = v4 ^ (v4 ^ (((dword_1C0078E70 & 0x4000) != 0) << 6)) & 0x40;
  result = (*(_BYTE *)(a1 + 8874) ^ (2 * ((*(_BYTE *)(a1 + 372) & 0x10) != 0))) & 2;
  *(_BYTE *)(a1 + 8874) ^= result;
  return result;
}
