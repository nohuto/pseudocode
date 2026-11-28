/*
 * XREFs of sub_18020BBE0 @ 0x18020BBE0
 * Callers:
 *     sub_180206F84 @ 0x180206F84 (sub_180206F84.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_18020BBE0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  _DWORD *v8; // r10
  __int64 v9; // r11
  int v10; // eax
  _DWORD *v11; // r10
  _QWORD *v12; // r8
  int v13; // r9d
  _DWORD *v14; // r10
  __int64 v15; // r11

  if ( sub_180095C50(a2, &stru_1806AA038) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806AA888) )
    {
      *v6 = v9;
    }
    else
    {
      v10 = sub_180117F00(v9 + 8, v8, v6);
      if ( v10 < 0 )
      {
        if ( sub_180095C50(v11, &stru_1805EF450) )
        {
          *v12 = v15;
          return (unsigned int)v13;
        }
        else
        {
          return (unsigned int)sub_180096AA0(v15 + 8, v14, v12);
        }
      }
      return (unsigned int)v10;
    }
    return v7;
  }
}
