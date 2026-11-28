/*
 * XREFs of sub_180012500 @ 0x180012500
 * Callers:
 *     sub_180040AD0 @ 0x180040AD0 (sub_180040AD0.c)
 * Callees:
 *     sub_18001255C @ 0x18001255C (sub_18001255C.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 */

__int64 __fastcall sub_180012500(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  sub_1800D4648(a1 + 16, &v7);
  LODWORD(v4) = sub_18001255C(v4 - 32, a2, a3);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v7);
  return (unsigned int)v4;
}
