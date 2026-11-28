/*
 * XREFs of sub_18054237C @ 0x18054237C
 * Callers:
 *     sub_180541F58 @ 0x180541F58 (sub_180541F58.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_18054237C(_QWORD *a1, __int64 a2, __int64 *a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax

  sub_1800CBDA0((__int64)a1);
  a1[1] = off_18069F9E0;
  *a1 = off_18069F720;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  a1[9] = *v5;
  sub_18005B47C((__int64)(a1 + 10), v5 + 1, v6, v7);
  a1[10] = off_18069FA18;
  a1[51] = a3[1];
  a1[52] = a3[2];
  v8 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a1[50] = v8;
  return a1;
}
