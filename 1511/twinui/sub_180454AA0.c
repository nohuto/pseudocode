/*
 * XREFs of sub_180454AA0 @ 0x180454AA0
 * Callers:
 *     sub_180454B84 @ 0x180454B84 (sub_180454B84.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180454B14 @ 0x180454B14 (sub_180454B14.c)
 */

__int64 __fastcall sub_180454AA0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, dword_180623278) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_1805EF450) || sub_180095C50(v6, &stru_1806B7568) )
      *v7 = v9;
    else
      return (unsigned int)sub_180454B14(v9 + 8, v10);
    return v8;
  }
}
