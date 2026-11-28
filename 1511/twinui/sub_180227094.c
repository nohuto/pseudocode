/*
 * XREFs of sub_180227094 @ 0x180227094
 * Callers:
 *     sub_180225564 @ 0x180225564 (sub_180225564.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180227108 @ 0x180227108 (sub_180227108.c)
 */

__int64 __fastcall sub_180227094(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806A7AA8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) || sub_180095C50(v6, &xmmword_1806A8A60) )
      *v7 = v9;
    else
      return (unsigned int)sub_180227108(v9 + 8, v10);
    return v8;
  }
}
