/*
 * XREFs of sub_18002C3C0 @ 0x18002C3C0
 * Callers:
 *     sub_18002C7F0 @ 0x18002C7F0 (sub_18002C7F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18002C3C0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 304);
  if ( *(_QWORD *)(a1 + 304) )
  {
    sub_180007414((_QWORD *)(a1 + 304));
    *a2 = *v2;
  }
  return 0LL;
}
