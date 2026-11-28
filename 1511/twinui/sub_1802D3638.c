/*
 * XREFs of sub_1802D3638 @ 0x1802D3638
 * Callers:
 *     sub_1802D2FD8 @ 0x1802D2FD8 (sub_1802D2FD8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 */

__int64 __fastcall sub_1802D3638(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1806B6260) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1805EF410) || sub_180095C50(v6, &stru_1805EF450) )
      *v7 = v9;
    else
      return (unsigned int)sub_180117F00(v9 + 8, v10, v7);
    return v8;
  }
}
