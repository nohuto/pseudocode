/*
 * XREFs of sub_18020BB6C @ 0x18020BB6C
 * Callers:
 *     sub_180207100 @ 0x180207100 (sub_180207100.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18020BA84 @ 0x18020BA84 (sub_18020BA84.c)
 */

__int64 __fastcall sub_18020BB6C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1806AA598) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1805FA638) || sub_180095C50(v6, &stru_1806AA408) )
      *v7 = v9;
    else
      return (unsigned int)sub_18020BA84(v9 + 8, v10);
    return v8;
  }
}
