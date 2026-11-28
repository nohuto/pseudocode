/*
 * XREFs of sub_18002C380 @ 0x18002C380
 * Callers:
 *     sub_18002C750 @ 0x18002C750 (sub_18002C750.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18002C380(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 312);
  if ( *(_QWORD *)(a1 + 312) )
  {
    sub_180007414((_QWORD *)(a1 + 312));
    *a2 = *v2;
  }
  return 0LL;
}
