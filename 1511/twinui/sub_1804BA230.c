/*
 * XREFs of sub_1804BA230 @ 0x1804BA230
 * Callers:
 *     sub_1804B8F68 @ 0x1804B8F68 (sub_1804B8F68.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1804BA2BC @ 0x1804BA2BC (sub_1804BA2BC.c)
 */

__int64 __fastcall sub_1804BA230(__int64 a1, _DWORD *a2)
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
  __int64 v14; // r10
  __int64 v15; // r11

  if ( sub_180095C50(a2, &stru_1805EED80) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805EF1E0) )
    {
      *v6 = v9;
    }
    else
    {
      v10 = sub_180117F00(v9 + 8, v8, v6);
      if ( v10 < 0 )
      {
        if ( sub_180095C50(v11, &xmmword_1806B74C8) )
        {
          *v12 = v15;
          return (unsigned int)v13;
        }
        else
        {
          return (unsigned int)sub_1804BA2BC(v15 + 8, v14);
        }
      }
      return (unsigned int)v10;
    }
    return v7;
  }
}
