/*
 * XREFs of sub_18048E840 @ 0x18048E840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 */

void __fastcall sub_18048E840(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&v4, (RTL_SRWLOCK *)(a1 + 40));
  sub_1800CF278((__int64 *)(a1 + 96), a2);
  ReleaseSRWLockExclusive(v4);
}
