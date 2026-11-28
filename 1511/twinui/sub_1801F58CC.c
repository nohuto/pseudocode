/*
 * XREFs of sub_1801F58CC @ 0x1801F58CC
 * Callers:
 *     sub_1801F567C @ 0x1801F567C (sub_1801F567C.c)
 *     sub_1801F5710 @ 0x1801F5710 (sub_1801F5710.c)
 *     sub_1801F57A4 @ 0x1801F57A4 (sub_1801F57A4.c)
 *     sub_1801F5838 @ 0x1801F5838 (sub_1801F5838.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1801F58CC(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax

  *a1 = *a2;
  sub_180007414(a1);
  v4 = a2[1];
  a1[1] = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
  return a1;
}
