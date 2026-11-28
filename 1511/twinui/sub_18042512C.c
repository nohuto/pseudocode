/*
 * XREFs of sub_18042512C @ 0x18042512C
 * Callers:
 *     sub_180426040 @ 0x180426040 (sub_180426040.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042558C @ 0x18042558C (sub_18042558C.c)
 *     sub_180425BF8 @ 0x180425BF8 (sub_180425BF8.c)
 */

_QWORD *__fastcall sub_18042512C(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v2;
  if ( v2 )
  {
    v3 = sub_18042558C(v2);
    sub_180425BF8(a1, v3);
    v5 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v5);
  return a1;
}
