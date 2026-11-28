/*
 * XREFs of sub_180013900 @ 0x180013900
 * Callers:
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18010F490 @ 0x18010F490 (sub_18010F490.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180013900(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 16, &v5);
  v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 48LL);
  if ( (char *)v4 == (char *)sub_18010F490 )
    sub_18010F490(a1 - 8, a2);
  else
    v4(a1 - 8, a2);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v5);
}
