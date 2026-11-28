/*
 * XREFs of sub_18036DD20 @ 0x18036DD20
 * Callers:
 *     sub_180376A00 @ 0x180376A00 (sub_180376A00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036DD20(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 < *(_DWORD *)(*(_QWORD *)(a1 - 64) + 24LL) )
    *(_BYTE *)(*(_QWORD *)(a1 - 120) + a2) ^= (*(_BYTE *)(*(_QWORD *)(a1 - 120) + a2) ^ (8 * a3)) & 0x38;
  else
    return (unsigned int)-2147024809;
  return v3;
}
