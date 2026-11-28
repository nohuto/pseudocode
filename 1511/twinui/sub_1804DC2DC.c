/*
 * XREFs of sub_1804DC2DC @ 0x1804DC2DC
 * Callers:
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1804B98F8 @ 0x1804B98F8 (sub_1804B98F8.c)
 */

_QWORD *__fastcall sub_1804DC2DC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x188uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v2;
  if ( v2 )
  {
    v3 = sub_1804B98F8((__int64)v2);
    sub_1801E1330(a1, v3);
    v5 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v5);
  return a1;
}
