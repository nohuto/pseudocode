/*
 * XREFs of sub_18043A828 @ 0x18043A828
 * Callers:
 *     sub_18043A78C @ 0x18043A78C (sub_18043A78C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DEFB8 @ 0x1801DEFB8 (sub_1801DEFB8.c)
 */

__int64 __fastcall sub_18043A828(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &stru_1805EF040) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1805EF450) || sub_180095C50(v6, &xmmword_1806CA008) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801DEFB8(v9 + 8, v10);
    return v8;
  }
}
