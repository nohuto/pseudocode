/*
 * XREFs of sub_180248D34 @ 0x180248D34
 * Callers:
 *     sub_180247C24 @ 0x180247C24 (sub_180247C24.c)
 *     sub_180247CD8 @ 0x180247CD8 (sub_180247CD8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180248D34(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806AD2A8) )
      *v6 = v8 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
