/*
 * XREFs of sub_18022BB7C @ 0x18022BB7C
 * Callers:
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_1805952DC @ 0x1805952DC (sub_1805952DC.c)
 * Callees:
 *     sub_180048080 @ 0x180048080 (sub_180048080.c)
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 */

__int64 __fastcall sub_18022BB7C(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  signed __int32 v10; // eax
  unsigned __int32 v11; // ebx
  unsigned int v12; // r8d
  __int64 v14; // [rsp+20h] [rbp-38h]

  v10 = sub_180048080(a1, a2, a3, a4, v14, a6);
  v11 = v10;
  if ( v10 > 0 )
    v12 = (unsigned __int16)v10 | 0x80070000;
  else
    v12 = v10;
  sub_1800E4650(a1, a2, a3, 0, 0LL, a6, a7, v12, 0LL);
  return v11;
}
