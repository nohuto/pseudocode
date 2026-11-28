/*
 * XREFs of sub_180423CE0 @ 0x180423CE0
 * Callers:
 *     sub_1804229BC @ 0x1804229BC (sub_1804229BC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180423CE0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_18061F350) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, &xmmword_1806A8A20) )
    {
      *v10 = v11 + 32;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
