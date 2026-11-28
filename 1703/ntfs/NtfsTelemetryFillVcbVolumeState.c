/*
 * XREFs of NtfsTelemetryFillVcbVolumeState @ 0x1C013F8C4
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryFillVcbVolumeState(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  char v4; // cl
  char result; // al

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    *(_BYTE *)(a1 + 8880) ^= (*(_BYTE *)(a1 + 8880) ^ (*(_WORD *)(v1 + 444) >> 14)) & 1;
    *(_BYTE *)(a1 + 8880) = *(_BYTE *)(a1 + 8880) & 0xFD | (2 * (*(_BYTE *)(v1 + 444) != 0));
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
    *(_BYTE *)(a1 + 8880) ^= (*(_BYTE *)(a1 + 8880) ^ (*(_DWORD *)(v3 + 48) >> 6)) & 4;
  v4 = *(_BYTE *)(a1 + 8880) & 0xC7 | (8
                                     * (*(_BYTE *)(a1 + 6856) & 1 | (2
                                                                   * (*(_BYTE *)(a1 + 6857) & 1 | (2
                                                                                                 * (*(_BYTE *)(a1 + 6860) & 1))))));
  *(_BYTE *)(a1 + 8880) = v4;
  *(_BYTE *)(a1 + 8880) = v4 ^ (v4 ^ BYTE1(dword_1C007F1D0)) & 0x40;
  result = (*(_BYTE *)(a1 + 8882) ^ (*(_DWORD *)(a1 + 372) >> 3)) & 2;
  *(_BYTE *)(a1 + 8882) ^= result;
  return result;
}
