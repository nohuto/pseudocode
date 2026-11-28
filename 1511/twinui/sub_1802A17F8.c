/*
 * XREFs of sub_1802A17F8 @ 0x1802A17F8
 * Callers:
 *     sub_18010C130 @ 0x18010C130 (sub_18010C130.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801DDE68 @ 0x1801DDE68 (sub_1801DDE68.c)
 */

__int64 __fastcall sub_1802A17F8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, &xmmword_180612A88) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1805F6BE8) || sub_180095C50(v6, &xmmword_1806AF4E0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801DDE68(v9 + 8, v10);
    return v8;
  }
}
