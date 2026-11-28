/*
 * XREFs of sub_180013850 @ 0x180013850
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_18003D174 @ 0x18003D174 (sub_18003D174.c)
 * Callees:
 *     sub_1800138D0 @ 0x1800138D0 (sub_1800138D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180013850(__int64 a1, unsigned int a2, tagRECT *a3)
{
  void (__fastcall *v6)(__int64, _QWORD, tagRECT *); // rbp
  char v7; // [rsp+30h] [rbp+8h] BYREF

  SetRectEmpty(a3);
  sub_1800D4648(a1 + 16, &v7);
  v6 = *(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)(a1 - 8) + 40LL);
  if ( (char *)v6 == (char *)sub_1800138D0 )
    sub_1800138D0(a1 - 8, a2, a3);
  else
    v6(a1 - 8, a2, a3);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v7);
}
