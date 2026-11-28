/*
 * XREFs of sub_1800139F0 @ 0x1800139F0
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 *     sub_180011FCC @ 0x180011FCC (sub_180011FCC.c)
 *     sub_18001255C @ 0x18001255C (sub_18001255C.c)
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180012E98 @ 0x180012E98 (sub_180012E98.c)
 *     sub_180012FC0 @ 0x180012FC0 (sub_180012FC0.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180013190 @ 0x180013190 (sub_180013190.c)
 *     sub_18003D1F4 @ 0x18003D1F4 (sub_18003D1F4.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800139F0(__int64 a1)
{
  unsigned int v2; // ebx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 16, &v4);
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v4);
  return v2;
}
