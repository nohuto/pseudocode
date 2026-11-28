/*
 * XREFs of sub_180013260 @ 0x180013260
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_18001B5E0 @ 0x18001B5E0 (sub_18001B5E0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 */

__int64 __fastcall sub_180013260(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 16, &v3);
  LODWORD(v1) = *(_DWORD *)(v1 + 72);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v3);
  return (unsigned int)v1;
}
