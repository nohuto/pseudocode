/*
 * XREFs of sub_180477FC4 @ 0x180477FC4
 * Callers:
 *     sub_18047810C @ 0x18047810C (sub_18047810C.c)
 *     sub_18047B060 @ 0x18047B060 (sub_18047B060.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180478174 @ 0x180478174 (sub_180478174.c)
 */

__int64 __fastcall sub_180477FC4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // r11

  v2 = sub_180095C50(a2, dword_1806CBFE8);
  v6 = 0;
  if ( v2
    || sub_180095C50(v3, dword_1806CBFF8)
    || sub_180095C50(v7, dword_1806CC008)
    || sub_180095C50(v8, dword_1806CBFF8) )
  {
    *v4 = v5;
  }
  else
  {
    return (unsigned int)sub_180478174(v5 + 8, v9);
  }
  return v6;
}
