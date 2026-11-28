/*
 * XREFs of sub_1802927E4 @ 0x1802927E4
 * Callers:
 *     sub_1801EA9F8 @ 0x1801EA9F8 (sub_1801EA9F8.c)
 *     sub_1801EAAC0 @ 0x1801EAAC0 (sub_1801EAAC0.c)
 *     sub_180292804 @ 0x180292804 (sub_180292804.c)
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ @ 0x180292810 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1802927E4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
