/*
 * XREFs of sub_180442BD0 @ 0x180442BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180442BD0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 32);
  sub_180007414((_QWORD *)(a1 + 32));
  *a2 = *v2;
  return 0LL;
}
