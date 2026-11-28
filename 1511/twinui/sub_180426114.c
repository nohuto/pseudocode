/*
 * XREFs of sub_180426114 @ 0x180426114
 * Callers:
 *     sub_180426098 @ 0x180426098 (sub_180426098.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180426114(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10

  if ( sub_180095C50(a2, &xmmword_1806C9580) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1806AA008) || sub_180095C50(v6, &xmmword_1806C9570) )
      *v7 = v9;
    else
      return (unsigned int)-2147467262;
    return v8;
  }
}
