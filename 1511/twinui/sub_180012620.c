/*
 * XREFs of sub_180012620 @ 0x180012620
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 */

_BOOL8 __fastcall sub_180012620(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  BOOL v5; // esi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF
  char v10; // [rsp+68h] [rbp+20h] BYREF

  sub_1800D4648(a1 + 16, &v9);
  v7 = a2;
  v8 = 0LL;
  sub_180007414(&v7);
  v5 = (int)sub_180013A44(a1 + 64, &v7, v4, &v10) >= 0;
  sub_180008184(&v7);
  sub_1800CA7D0(&v8);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v9);
  return v5;
}
