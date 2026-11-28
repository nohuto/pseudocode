/*
 * XREFs of sub_1805B300C @ 0x1805B300C
 * Callers:
 *     sub_1805B0D08 @ 0x1805B0D08 (sub_1805B0D08.c)
 *     sub_1805B7AF0 @ 0x1805B7AF0 (sub_1805B7AF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1805B3080 @ 0x1805B3080 (sub_1805B3080.c)
 */

__int64 __fastcall sub_1805B300C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, dword_1806B7290) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806B8140) || sub_180095C50(v6, dword_1806B7350) )
      *v7 = v9;
    else
      return (unsigned int)sub_1805B3080(v9 + 8, v10);
    return v8;
  }
}
