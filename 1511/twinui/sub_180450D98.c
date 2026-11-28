/*
 * XREFs of sub_180450D98 @ 0x180450D98
 * Callers:
 *     sub_180450EE4 @ 0x180450EE4 (sub_180450EE4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18044FE68 @ 0x18044FE68 (sub_18044FE68.c)
 *     sub_180451D4C @ 0x180451D4C (sub_180451D4C.c)
 *     sub_1804592B0 @ 0x1804592B0 (sub_1804592B0.c)
 *     sub_18046BB60 @ 0x18046BB60 (sub_18046BB60.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180450D98(_QWORD *a1, _QWORD *a2, __int64 a3, _DWORD *a4, __int64 *a5, char *a6, __int64 *a7)
{
  __int64 v11; // rbx
  void *v12; // rax
  int v13; // edi
  void *v15; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  v12 = operator new(0x3C0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v12;
  if ( v12 )
  {
    v11 = sub_180451D4C(v12);
    v15 = 0LL;
    v13 = sub_18046BB60(v11, *a2, *(_QWORD *)(a3 + 8), *a4, *a5, *a6, *a7);
    if ( v13 >= 0 )
      v13 = sub_18044FE68(v11, dword_180623288, a1);
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  if ( v11 )
    sub_1804592B0(v11);
  return (unsigned int)v13;
}
