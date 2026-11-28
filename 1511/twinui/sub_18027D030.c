/*
 * XREFs of sub_18027D030 @ 0x18027D030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18027BB3C @ 0x18027BB3C (sub_18027BB3C.c)
 *     sub_18027DA48 @ 0x18027DA48 (sub_18027DA48.c)
 */

__int64 __fastcall sub_18027D030(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v8[2]; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 64), v8);
  sub_18027BB3C(&v7, *(_QWORD **)(a1 + 40), *(_QWORD **)(a1 + 48), a2);
  if ( v7 == v4 )
  {
    v5 = -2147023728;
    sub_1800E45D0((int)retaddr, 163, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    sub_18027DA48(a1 + 40, &v7, v7);
    v5 = 0;
  }
  sub_180133920(v8);
  return v5;
}
