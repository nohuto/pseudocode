/*
 * XREFs of sub_18048E720 @ 0x18048E720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 */

void __fastcall sub_18048E720(__int64 a1, volatile signed __int32 *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&v4, (RTL_SRWLOCK *)(a1 + 40));
  sub_180136950((volatile signed __int32 **)(a1 + 104), a2);
  ReleaseSRWLockExclusive(v4);
}
