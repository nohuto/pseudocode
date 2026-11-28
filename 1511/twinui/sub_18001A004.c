/*
 * XREFs of sub_18001A004 @ 0x18001A004
 * Callers:
 *     sub_180019C8C @ 0x180019C8C (sub_180019C8C.c)
 *     sub_18001FE34 @ 0x18001FE34 (sub_18001FE34.c)
 *     sub_180522E34 @ 0x180522E34 (sub_180522E34.c)
 * Callees:
 *     sub_18001A034 @ 0x18001A034 (sub_18001A034.c)
 */

_QWORD *__fastcall sub_18001A004(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_DWORD *)(a2 + 32) != 0;
  sub_18001A034(a1, a2, a3);
  *a1 = &off_1805EF1B8;
  return a1;
}
