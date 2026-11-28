/*
 * XREFs of sub_1801FBA98 @ 0x1801FBA98
 * Callers:
 *     sub_1801F69D0 @ 0x1801F69D0 (sub_1801F69D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1801FB768 @ 0x1801FB768 (sub_1801FB768.c)
 */

__int64 __fastcall sub_1801FBA98(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  _DWORD *v3; // r10
  __int64 v4; // r11
  __int64 result; // rax
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10

  if ( sub_180095C50(a2, &xmmword_1806A96B0) )
  {
    *v2 = v4;
    result = 0LL;
  }
  else
  {
    result = sub_180096AA0(v4 + 64, v3, v2);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v3, &dword_1805EF1E0) || sub_180095C50(v6, &xmmword_18061F1D0) )
    {
      *v7 = v8;
      return 0LL;
    }
    else
    {
      return sub_1801FB768(v8 + 8, v9);
    }
  }
  return result;
}
