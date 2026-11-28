/*
 * XREFs of sub_18025A93C @ 0x18025A93C
 * Callers:
 *     sub_180242170 @ 0x180242170 (sub_180242170.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_18025A93C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v15);
  *(_QWORD *)(a1 + 64) = a5;
  *(_QWORD *)(a1 + 72) = a6;
  *(_QWORD *)(a1 + 152) = a7;
  *(_BYTE *)(a1 + 164) = a8;
  *(_BYTE *)(a1 + 165) = a9;
  *(_BYTE *)(a1 + 160) = a10;
  *(_QWORD *)(a1 + 48) = a3;
  *(_QWORD *)(a1 + 56) = a4;
  LODWORD(a3) = sub_1800C58B0(a1 + 168, a2, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180133920(&v15);
  return (unsigned int)a3;
}
