/*
 * XREFs of sub_180013210 @ 0x180013210
 * Callers:
 *     sub_180015494 @ 0x180015494 (sub_180015494.c)
 * Callees:
 *     sub_180012E98 @ 0x180012E98 (sub_180012E98.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 */

__int64 __fastcall sub_180013210(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 16, &v3);
  LODWORD(v1) = (unsigned int)sub_180012E98(v1 - 32, 5) > 1;
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v3);
  return (unsigned int)v1;
}
