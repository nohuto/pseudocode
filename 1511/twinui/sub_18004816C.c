/*
 * XREFs of sub_18004816C @ 0x18004816C
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18004816C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int v7; // ebx
  __int64 result; // rax
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v9[4] = 0LL;
  v9[2] = a2;
  v9[3] = a3;
  v9[1] = a6;
  v9[0] = a1;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD *))sub_1800481D4)(a1, a5, a7, v9);
  result = 2150040146LL;
  if ( v7 != -2144927150 )
  {
    result = 2150040147LL;
    if ( v7 != -2144927149 )
    {
      if ( v7 < 0 )
        sub_1800E45D0(
          retaddr,
          298LL,
          "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  return result;
}
