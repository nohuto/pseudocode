/*
 * XREFs of sub_18044DD94 @ 0x18044DD94
 * Callers:
 *     sub_18044DCBC @ 0x18044DCBC (sub_18044DCBC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18044DD24 @ 0x18044DD24 (sub_18044DD24.c)
 */

__int64 __fastcall sub_18044DD94(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, &stru_1805EED80) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_18060E310) )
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
          return (unsigned int)sub_18044DD24(v15 + 8, v14);
        }
      }
      return (unsigned int)v10;
    }
    return v7;
  }
}
