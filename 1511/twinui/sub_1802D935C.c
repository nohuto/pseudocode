/*
 * XREFs of sub_1802D935C @ 0x1802D935C
 * Callers:
 *     sub_1802D928C @ 0x1802D928C (sub_1802D928C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802D93D0 @ 0x1802D93D0 (sub_1802D93D0.c)
 */

__int64 __fastcall sub_1802D935C(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, dword_1806B49E8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, dword_1806218D8) || sub_180095C50(v6, dword_1806B49F8) )
      *v7 = v9;
    else
      return (unsigned int)sub_1802D93D0(v9 + 8, v10);
    return v8;
  }
}
