/*
 * XREFs of sub_18059AA20 @ 0x18059AA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18059AC00 @ 0x18059AC00 (sub_18059AC00.c)
 *     __multtenpow12_1 @ 0x18059AD5C (__multtenpow12_1.c)
 */

__int64 __fastcall sub_18059AA20(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 2, &v8);
  v4 = a1 - 4;
  if ( a2 )
    v5 = sub_18059AC00(v4, a2);
  else
    v5 = _multtenpow12_1(v4);
  v6 = v5;
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  return v6;
}
