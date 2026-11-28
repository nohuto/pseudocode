/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C01539B0
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // cl
  char result; // al

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 8816) ^= (*(_BYTE *)(a1 + 8816) ^ (*(_WORD *)(v2 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 8816) = *(_BYTE *)(a1 + 8816) & 0xFD | (*(_BYTE *)(v2 + 444) != 0 ? 2 : 0);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8816) ^= (*(_BYTE *)(a1 + 8816) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  v4 = *(_BYTE *)(a1 + 8816) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6792) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6793) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6796) & 1))))));
  *(_BYTE *)(a1 + 8816) = v4;
  *(_BYTE *)(a1 + 8816) = v4 ^ (v4 ^ BYTE1(dword_1C00841F0)) & 0x40;
  result = (*(_BYTE *)(a1 + 8818) ^ (*(_DWORD *)(a1 + 372) >> 3)) & 2;
  *(_BYTE *)(a1 + 8818) ^= result;
  return result;
}
