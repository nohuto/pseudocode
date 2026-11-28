/*
 * XREFs of sub_180275F10 @ 0x180275F10
 * Callers:
 *     sub_180277E00 @ 0x180277E00 (sub_180277E00.c)
 *     sub_1802781C0 @ 0x1802781C0 (sub_1802781C0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DFEDC @ 0x1801DFEDC (sub_1801DFEDC.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

_QWORD *__fastcall sub_180275F10(_QWORD *a1, __int64 *a2, int *a3, float *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v8;
  if ( v8 )
  {
    v9 = sub_1801DFEDC((__int64)v8, *a2, (float)*a3, *a4);
    sub_1801E1330(a1, v9);
    v11 = 0LL;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  return a1;
}
