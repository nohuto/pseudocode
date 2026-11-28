/*
 * XREFs of sub_180395748 @ 0x180395748
 * Callers:
 *     sub_1803954A4 @ 0x1803954A4 (sub_1803954A4.c)
 *     sub_180395E00 @ 0x180395E00 (sub_180395E00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180395748(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, &stru_1806B3038) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1806BDBB8) )
    {
      *v7 = v9;
    }
    else if ( sub_180095C50(v6, dword_1806B3018) )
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
