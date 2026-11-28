/*
 * XREFs of sub_1802DC800 @ 0x1802DC800
 * Callers:
 *     sub_1802DC874 @ 0x1802DC874 (sub_1802DC874.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802DC798 @ 0x1802DC798 (sub_1802DC798.c)
 */

__int64 __fastcall sub_1802DC800(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // r10

  if ( sub_180095C50(a2, dword_1806B74D8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806B74C8) || sub_180095C50(v6, dword_1806B6628) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802DC798(v9 + 8, v10);
    return v8;
  }
}
