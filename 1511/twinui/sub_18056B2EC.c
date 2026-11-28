/*
 * XREFs of sub_18056B2EC @ 0x18056B2EC
 * Callers:
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 *     sub_18056B880 @ 0x18056B880 (sub_18056B880.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18056B2EC(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 224) & 2) == 0 )
    return GetSystemMetrics(67) == 0;
  return v1;
}
