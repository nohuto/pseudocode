/*
 * XREFs of sub_18059B0A0 @ 0x18059B0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18059B220 @ 0x18059B220 (sub_18059B220.c)
 */

__int64 __fastcall sub_18059B0A0(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1800D4648(a1 + 2, &v5);
  LODWORD(v3) = sub_18059B220(&v3[-1], a2);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v5);
  return (unsigned int)v3;
}
