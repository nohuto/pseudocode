/*
 * XREFs of sub_180429688 @ 0x180429688
 * Callers:
 *     sub_18042A218 @ 0x18042A218 (sub_18042A218.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180428EB4 @ 0x180428EB4 (sub_180428EB4.c)
 *     sub_180429CDC @ 0x180429CDC (sub_180429CDC.c)
 *     sub_18042A03C @ 0x18042A03C (sub_18042A03C.c)
 *     sub_18042ADC0 @ 0x18042ADC0 (sub_18042ADC0.c)
 */

__int64 __fastcall sub_180429688(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_180429CDC(v5);
    sub_18042A03C(&v9, v6);
    v10 = 0LL;
    v2 = v9;
    sub_180008134((__int64 *)(v9 + 32), *a2);
    v7 = sub_180428EB4(&v9, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    sub_18042ADC0(v2);
  return v7;
}
