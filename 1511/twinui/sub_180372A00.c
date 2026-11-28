/*
 * XREFs of sub_180372A00 @ 0x180372A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180372DB0 @ 0x180372DB0 (sub_180372DB0.c)
 */

__int64 __fastcall sub_180372A00(int a1, int a2, int a3, __int64 a4)
{
  _OWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v5[0] = *(_OWORD *)&off_18063DF20;
  v5[1] = xmmword_18063DF30;
  return sub_180372DB0(a1, a2, a3, (unsigned int)v5, a4);
}
