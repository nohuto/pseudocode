/*
 * XREFs of sub_18059A890 @ 0x18059A890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18059A8F0 @ 0x18059A8F0 (sub_18059A8F0.c)
 */

__int64 __fastcall sub_18059A890(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  sub_1800D4648(a1 + 2, &v7);
  LODWORD(v4) = sub_18059A8F0(&v4[-1], a2, a3);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  return (unsigned int)v4;
}
