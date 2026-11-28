/*
 * XREFs of sub_1804FC978 @ 0x1804FC978
 * Callers:
 *     sub_1804FBAFC @ 0x1804FBAFC (sub_1804FBAFC.c)
 *     sub_1804FCC90 @ 0x1804FCC90 (sub_1804FCC90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1804FC978(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, &xmmword_1805F0A38) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, &stru_1806A9648) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
