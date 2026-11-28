/*
 * XREFs of sub_180542184 @ 0x180542184
 * Callers:
 *     sub_180541C98 @ 0x180541C98 (sub_180541C98.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_180542184(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx

  sub_1800CBDA0((__int64)a1);
  a1[1] = off_18069F9E0;
  *a1 = off_18069F958;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  a1[9] = *v4;
  a1[10] = v4[1];
  sub_180007414(a1 + 10);
  a1[11] = *(_QWORD *)(a2 + 16);
  return a1;
}
