/*
 * XREFs of sub_18027B94C @ 0x18027B94C
 * Callers:
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18027C0D4 @ 0x18027C0D4 (sub_18027C0D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027B94C(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 Ptr; // rbx
  unsigned int v5; // edi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  sub_1800D466C(a1 + 12, &v8);
  Ptr = (__int64)a1[6].Ptr;
  v7 = Ptr;
  sub_180007414(&v7);
  v5 = -2147023728;
  if ( Ptr )
    v5 = sub_18027C0D4(a2, Ptr);
  sub_1800CE624(&v7);
  sub_180133920(&v8);
  return v5;
}
