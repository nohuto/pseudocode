/*
 * XREFs of sub_1800C2354 @ 0x1800C2354
 * Callers:
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180138104 @ 0x180138104 (sub_180138104.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C2354(__int64 a1, char a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  volatile signed __int32 *v7; // [rsp+38h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp-10h]
  volatile signed __int32 *v9; // [rsp+60h] [rbp+10h] BYREF
  char v10; // [rsp+70h] [rbp+20h] BYREF

  v9 = 0LL;
  sub_18008C238(&v9);
  if ( (int)sub_18009E0CC((RTL_SRWLOCK *)(a1 + 200), &v9) >= 0 )
  {
    v7 = v9;
    sub_180007414(&v7);
    v8 = a2;
    v4 = *(_DWORD *)(a1 + 192);
    v5 = (_QWORD *)sub_180138104(&v10, &v7);
    sub_1800F16B0(3, 2, v4, 0, *v5, APTTYPE_STA);
    sub_18013290C(&v10);
    sub_18008C238(&v7);
  }
  return sub_18008C238(&v9);
}
