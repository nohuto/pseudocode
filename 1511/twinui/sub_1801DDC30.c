/*
 * XREFs of sub_1801DDC30 @ 0x1801DDC30
 * Callers:
 *     sub_18010B668 @ 0x18010B668 (sub_18010B668.c)
 *     sub_1805D7E94 @ 0x1805D7E94 (sub_1805D7E94.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801DDC30(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &dword_18060B130) )
    return sub_180096AA0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
