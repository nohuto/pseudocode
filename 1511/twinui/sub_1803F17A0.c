/*
 * XREFs of sub_1803F17A0 @ 0x1803F17A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1803F17A0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a1 )
    v2 = a1 + 224;
  *a2 = v2;
  sub_180007414(a2);
  return a2;
}
