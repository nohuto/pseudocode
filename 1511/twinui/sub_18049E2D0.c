/*
 * XREFs of sub_18049E2D0 @ 0x18049E2D0
 * Callers:
 *     sub_18049DABC @ 0x18049DABC (sub_18049DABC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18049E344 @ 0x18049E344 (sub_18049E344.c)
 */

__int64 __fastcall sub_18049E2D0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, &stru_1805EED80) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1805EF450) || sub_180095C50(v6, &dword_1805EF1E0) )
      *v7 = v9;
    else
      return (unsigned int)sub_18049E344(v9 + 8, v10);
    return v8;
  }
}
