/*
 * XREFs of sub_18047810C @ 0x18047810C
 * Callers:
 *     sub_180477EFC @ 0x180477EFC (sub_180477EFC.c)
 *     sub_1804785A0 @ 0x1804785A0 (sub_1804785A0.c)
 *     sub_180478630 @ 0x180478630 (sub_180478630.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1802C8EB4 @ 0x1802C8EB4 (sub_1802C8EB4.c)
 *     sub_180477FC4 @ 0x180477FC4 (sub_180477FC4.c)
 */

__int64 __fastcall sub_18047810C(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rsi
  int v7; // eax

  v5 = 0;
  if ( sub_180095C50(a2, dword_1806CA1D8) )
  {
    *v3 = v4;
  }
  else
  {
    v6 = v4 + 32;
    v7 = sub_1802C8EB4(v4 + 32, a2);
    if ( v7 < 0 )
      return (unsigned int)sub_180477FC4(v6 + 8, a2);
    return (unsigned int)v7;
  }
  return v5;
}
