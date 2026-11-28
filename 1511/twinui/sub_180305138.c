/*
 * XREFs of sub_180305138 @ 0x180305138
 * Callers:
 *     sub_180304F88 @ 0x180304F88 (sub_180304F88.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1803050C8 @ 0x1803050C8 (sub_1803050C8.c)
 */

__int64 __fastcall sub_180305138(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_1806B74C8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806B7600) || sub_180095C50(v6, dword_1806B7360) )
      *v7 = v9;
    else
      return (unsigned int)sub_1803050C8(v9 + 8, v10);
    return v8;
  }
}
