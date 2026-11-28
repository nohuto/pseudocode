/*
 * XREFs of sub_18009F0C8 @ 0x18009F0C8
 * Callers:
 *     sub_1800C347C @ 0x1800C347C (sub_1800C347C.c)
 *     sub_1800FB7AC @ 0x1800FB7AC (sub_1800FB7AC.c)
 *     sub_1800FC8A8 @ 0x1800FC8A8 (sub_1800FC8A8.c)
 * Callees:
 *     InitializeSRWLock @ 0x18014BABE (InitializeSRWLock.c)
 */

RTL_SRWLOCK *__fastcall sub_18009F0C8(RTL_SRWLOCK *a1)
{
  a1->Ptr = &off_180600B88;
  a1[1].Ptr = 0LL;
  a1[2].Ptr = 0LL;
  a1[3].Ptr = 0LL;
  a1[4].Ptr = 0LL;
  a1[5].Ptr = 0LL;
  a1[7].Ptr = 0LL;
  a1[8].Ptr = 0LL;
  a1[9].Ptr = 0LL;
  a1[10].Ptr = 0LL;
  InitializeSRWLock(a1 + 6);
  a1[11].Ptr = 0LL;
  a1[13].Ptr = 0LL;
  a1[14].Ptr = 0LL;
  a1[15].Ptr = 0LL;
  a1[16].Ptr = 0LL;
  InitializeSRWLock(a1 + 12);
  return a1;
}
