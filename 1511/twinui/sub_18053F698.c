/*
 * XREFs of sub_18053F698 @ 0x18053F698
 * Callers:
 *     sub_18053F4C8 @ 0x18053F4C8 (sub_18053F4C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_18053F698(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax

  sub_1800E9440((__int64)a1);
  *a1 = off_18069F478;
  a1[2] = *a2;
  a1[3] = a2[1];
  v4 = a2[2];
  a1[4] = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 52));
  a1[5] = a2[3];
  sub_180007414(a1 + 5);
  return a1;
}
