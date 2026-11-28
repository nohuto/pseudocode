/*
 * XREFs of sub_18035FAAC @ 0x18035FAAC
 * Callers:
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_180366250 @ 0x180366250 (sub_180366250.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803601B8 @ 0x1803601B8 (sub_1803601B8.c)
 *     sub_180360498 @ 0x180360498 (sub_180360498.c)
 */

_QWORD *__fastcall sub_18035FAAC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x50uLL);
    v3 = sub_1803601B8(v2);
    sub_180360498(a1, v3);
    v5 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v5);
  return a1;
}
