/*
 * XREFs of sub_1800C8F00 @ 0x1800C8F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8E64 @ 0x1800C8E64 (sub_1800C8E64.c)
 *     sub_1800C91BC @ 0x1800C91BC (sub_1800C91BC.c)
 *     sub_1800C9B3C @ 0x1800C9B3C (sub_1800C9B3C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 */

__int64 __fastcall sub_1800C8F00(__int64 a1)
{
  int v2; // ebx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1800C8E64(a1 - 56);
  sub_1800C9CA4(&SRWLock, a1 + 168);
  v3 = SRWLock;
  *(_DWORD *)(a1 + 160) = v2;
  ReleaseSRWLockExclusive(v3);
  sub_1800C9B3C(v2 != 1);
  sub_1800C91BC(a1 - 56);
  return 0LL;
}
