/*
 * XREFs of sub_1803BAD50 @ 0x1803BAD50
 * Callers:
 *     sub_1803BA5C8 @ 0x1803BA5C8 (sub_1803BA5C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_1803BAD50(_QWORD *a1)
{
  _QWORD *v2; // rdx

  sub_1800CBDA0((__int64)a1);
  a1[1] = off_18069F9E0;
  *a1 = off_1806804A8;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  a1[9] = *v2;
  sub_180007414(a1 + 9);
  return a1;
}
