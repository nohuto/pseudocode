/*
 * XREFs of sub_18050D548 @ 0x18050D548
 * Callers:
 *     sub_18050BEE4 @ 0x18050BEE4 (sub_18050BEE4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801E00D4 @ 0x1801E00D4 (sub_1801E00D4.c)
 */

__int64 __fastcall sub_18050D548(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1806D4410) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &dword_1805F6F28) || sub_180095C50(v6, dword_1806D46B0) )
      *v7 = v9;
    else
      return (unsigned int)sub_1801E00D4(v9 + 8, v10);
    return v8;
  }
}
