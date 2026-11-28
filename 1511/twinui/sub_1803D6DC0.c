/*
 * XREFs of sub_1803D6DC0 @ 0x1803D6DC0
 * Callers:
 *     sub_1803D6C4C @ 0x1803D6C4C (sub_1803D6C4C.c)
 *     sub_1803D6F90 @ 0x1803D6F90 (sub_1803D6F90.c)
 *     sub_1803D70BC @ 0x1803D70BC (sub_1803D70BC.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 *     sub_1803D8884 @ 0x1803D8884 (sub_1803D8884.c)
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 * Callees:
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 */

void __fastcall sub_1803D6DC0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&v1, a1);
  ReleaseSRWLockExclusive(v1);
}
