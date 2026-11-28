/*
 * XREFs of sub_180019C54 @ 0x180019C54
 * Callers:
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_18001A034 @ 0x18001A034 (sub_18001A034.c)
 */

_QWORD *__fastcall sub_180019C54(__int64 a1, _QWORD *a2, __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  sub_18001A034(a2, a1, a3);
  *a2 = off_1805F12E0;
  return a2;
}
