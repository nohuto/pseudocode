/*
 * XREFs of sub_1802AA7B4 @ 0x1802AA7B4
 * Callers:
 *     sub_1802A949C @ 0x1802A949C (sub_1802A949C.c)
 *     sub_1802A9550 @ 0x1802A9550 (sub_1802A9550.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_1802AA7B4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806B27E0) )
      *v6 = v8;
    else
      return (unsigned int)sub_180096AA0(v8 + 8, v9, v6);
    return v7;
  }
}
