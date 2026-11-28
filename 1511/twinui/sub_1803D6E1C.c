/*
 * XREFs of sub_1803D6E1C @ 0x1803D6E1C
 * Callers:
 *     sub_1803D3EB0 @ 0x1803D3EB0 (sub_1803D3EB0.c)
 *     sub_1803D8A20 @ 0x1803D8A20 (sub_1803D8A20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_1803D6E1C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806A9528) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) || sub_180095C50(v6, &xmmword_1806C5978) )
      *v7 = v9;
    else
      return (unsigned int)sub_180096AA0(v9 + 56, v10, v7);
    return v8;
  }
}
