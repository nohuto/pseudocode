/*
 * XREFs of sub_18057DE94 @ 0x18057DE94
 * Callers:
 *     sub_18057DBA0 @ 0x18057DBA0 (sub_18057DBA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

_QWORD *__fastcall sub_18057DE94(_QWORD *a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rax

  sub_1800CBDA0((__int64)a1);
  a1[1] = off_18069F9E0;
  *a1 = off_1806A0710;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  a1[9] = *v2;
  v3 = v2[1];
  a1[10] = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
  a1[11] = v2[2];
  sub_180007414(a1 + 11);
  return a1;
}
