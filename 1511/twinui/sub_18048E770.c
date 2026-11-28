/*
 * XREFs of sub_18048E770 @ 0x18048E770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 */

__int64 __fastcall sub_18048E770(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800C9CA4(&SRWLock, a1 + 5);
  LODWORD(v3) = sub_1800C58B0((__int64)&v3[9], a2, 0xFFFFFFFFFFFFFFFFuLL);
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v3;
}
