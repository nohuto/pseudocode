/*
 * XREFs of sub_1805B3080 @ 0x1805B3080
 * Callers:
 *     sub_1805B300C @ 0x1805B300C (sub_1805B300C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802DC7CC @ 0x1802DC7CC (sub_1802DC7CC.c)
 */

__int64 __fastcall sub_1805B3080(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_180621918) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806DBF80) || sub_180095C50(v6, dword_1806B76E8) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802DC7CC(v9 + 8, v10);
    return v8;
  }
}
