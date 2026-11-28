/*
 * XREFs of sub_1801DEB94 @ 0x1801DEB94
 * Callers:
 *     sub_1800AE660 @ 0x1800AE660 (sub_1800AE660.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1801DEB94(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
    return 2147943568LL;
  sub_180007414((_QWORD *)(a1 + 40));
  *a2 = *v2;
  return 0LL;
}
