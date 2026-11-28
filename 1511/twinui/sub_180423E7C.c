/*
 * XREFs of sub_180423E7C @ 0x180423E7C
 * Callers:
 *     sub_180422D20 @ 0x180422D20 (sub_180422D20.c)
 *     sub_1804248D0 @ 0x1804248D0 (sub_1804248D0.c)
 *     sub_18044B000 @ 0x18044B000 (sub_18044B000.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_180423E7C(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10
  __int64 result; // rax
  _DWORD *v6; // r10
  _QWORD *v7; // r8
  __int64 v8; // r11

  if ( sub_180095C50(a2, &xmmword_18061D4D0) )
  {
    *v2 = v3;
    return 0LL;
  }
  result = sub_180096AA0(v3 + 8, v4, v2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v6, &xmmword_1806A8E70) )
  {
    *v7 = v8 + 24;
    return 0LL;
  }
  return 2147500034LL;
}
