/*
 * XREFs of sub_18010C9B4 @ 0x18010C9B4
 * Callers:
 *     sub_18010C900 @ 0x18010C900 (sub_18010C900.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18010C9B4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r11

  if ( sub_180095C50(a2, &stru_18060B358) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_18060B368) || sub_180095C50(v5, &dword_18060B160) )
    {
      *v6 = v8;
    }
    else if ( sub_180095C50(v9, dword_18060B978) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
