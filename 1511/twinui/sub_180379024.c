/*
 * XREFs of sub_180379024 @ 0x180379024
 * Callers:
 *     sub_180379130 @ 0x180379130 (sub_180379130.c)
 *     sub_1803792D4 @ 0x1803792D4 (sub_1803792D4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180379024(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r10

  if ( sub_180095C50(a2, dword_180621DA8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806B7758) || sub_180095C50(v6, dword_180621D88) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v10, dword_1806B7270) )
    {
      *v11 = v12 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
