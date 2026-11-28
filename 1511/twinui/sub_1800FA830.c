/*
 * XREFs of sub_1800FA830 @ 0x1800FA830
 * Callers:
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800FB86C @ 0x1800FB86C (sub_1800FB86C.c)
 */

__int64 __fastcall sub_1800FA830(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // r10

  if ( sub_180095C50(a2, dword_1805F7490) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1805F7410) || sub_180095C50(v5, dword_1805F7390) )
      *v6 = v8;
    else
      return (unsigned int)sub_1800FB86C(v8 + 8, v9);
    return v7;
  }
}
