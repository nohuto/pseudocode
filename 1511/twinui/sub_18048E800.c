/*
 * XREFs of sub_18048E800 @ 0x18048E800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 */

void __fastcall sub_18048E800(RTL_SRWLOCK *a1, void *a2)
{
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&v5, a1 + 5);
  v4 = v5;
  a1[8].Ptr = a2;
  ReleaseSRWLockExclusive(v4);
}
