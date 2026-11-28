/*
 * XREFs of sub_18009DAEC @ 0x18009DAEC
 * Callers:
 *     sub_18001CE80 @ 0x18001CE80 (sub_18001CE80.c)
 *     sub_18002113C @ 0x18002113C (sub_18002113C.c)
 *     sub_1800B15B0 @ 0x1800B15B0 (sub_1800B15B0.c)
 *     sub_1800BEC50 @ 0x1800BEC50 (sub_1800BEC50.c)
 *     sub_1800BF264 @ 0x1800BF264 (sub_1800BF264.c)
 *     sub_1800BF5C8 @ 0x1800BF5C8 (sub_1800BF5C8.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z @ 0x1800C1EB8 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z.c)
 *     sub_1800CB930 @ 0x1800CB930 (sub_1800CB930.c)
 *     sub_1800D29C4 @ 0x1800D29C4 (sub_1800D29C4.c)
 *     sub_1800D6F90 @ 0x1800D6F90 (sub_1800D6F90.c)
 *     sub_1800F5F44 @ 0x1800F5F44 (sub_1800F5F44.c)
 *     sub_18010536C @ 0x18010536C (sub_18010536C.c)
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 *     sub_180113F74 @ 0x180113F74 (sub_180113F74.c)
 *     sub_1801254E0 @ 0x1801254E0 (sub_1801254E0.c)
 *     sub_180138A90 @ 0x180138A90 (sub_180138A90.c)
 *     sub_18013EF10 @ 0x18013EF10 (sub_18013EF10.c)
 * Callees:
 *     InitializeSRWLock @ 0x18014BABE (InitializeSRWLock.c)
 */

RTL_SRWLOCK *__fastcall sub_18009DAEC(RTL_SRWLOCK *a1)
{
  a1->Ptr = 0LL;
  a1[2].Ptr = 0LL;
  a1[3].Ptr = 0LL;
  a1[4].Ptr = 0LL;
  a1[5].Ptr = 0LL;
  InitializeSRWLock(a1 + 1);
  return a1;
}
