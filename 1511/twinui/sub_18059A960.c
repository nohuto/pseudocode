/*
 * XREFs of sub_18059A960 @ 0x18059A960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18059AEDC @ 0x18059AEDC (sub_18059AEDC.c)
 */

__int64 __fastcall sub_18059A960(RTL_SRWLOCK *a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v7; // ebx
  unsigned int v10; // ebx
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  v7 = (int)a1;
  sub_1800D4648(a1 + 2, &v12);
  v10 = sub_18059AEDC(v7 - 32, a2, a3, a4, a5, a6);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  return v10;
}
