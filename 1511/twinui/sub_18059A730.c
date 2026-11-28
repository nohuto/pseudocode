/*
 * XREFs of sub_18059A730 @ 0x18059A730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18059A580 @ 0x18059A580 (sub_18059A580.c)
 */

_BOOL8 __fastcall sub_18059A730(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v4; // r8
  BOOL v5; // esi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  sub_1800D4648(a1 + 2, &v9);
  v7 = a2;
  v8 = 0LL;
  sub_180007414(&v7);
  v5 = (int)sub_18059A580(&a1[8].Ptr, (__int64)&v7, v4, &v10) >= 0;
  sub_1800CA7D0(&v7);
  sub_1800CA7D0(&v8);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  return v5;
}
