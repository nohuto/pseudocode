/*
 * XREFs of sub_18020BAF8 @ 0x18020BAF8
 * Callers:
 *     sub_18020F2D0 @ 0x18020F2D0 (sub_18020F2D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_18020BAF8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_18061FC40) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_18061FF40) || sub_180095C50(v6, dword_1806AA568) )
      *v7 = v9;
    else
      return (unsigned int)sub_180096AA0(v9 + 8, v10, v7);
    return v8;
  }
}
