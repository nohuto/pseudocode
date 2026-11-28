/*
 * XREFs of sub_180542304 @ 0x180542304
 * Callers:
 *     sub_180541EA4 @ 0x180541EA4 (sub_180541EA4.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_180542304(__int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *v2; // rdx
  __int64 *v3; // r8
  __int64 v4; // rax

  sub_1800CBDA0(a1);
  v1[1] = off_18069F9E0;
  *v1 = off_18069F610;
  v1[2] = off_1806805D8;
  v1[3] = off_18066A240;
  v1[4] = off_18069F5F0;
  v1[9] = *v2;
  v1[11] = v3[1];
  v1[12] = v3[2];
  v4 = *v3;
  *v3 = 0LL;
  v3[2] = 0LL;
  v3[1] = 0LL;
  v1[10] = v4;
  return v1;
}
