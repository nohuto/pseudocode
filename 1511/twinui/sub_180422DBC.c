/*
 * XREFs of sub_180422DBC @ 0x180422DBC
 * Callers:
 *     sub_180422BE0 @ 0x180422BE0 (sub_180422BE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180208DA4 @ 0x180208DA4 (sub_180208DA4.c)
 *     sub_18020B880 @ 0x18020B880 (sub_18020B880.c)
 *     sub_1804666A0 @ 0x1804666A0 (sub_1804666A0.c)
 */

__int64 __fastcall sub_180422DBC(_QWORD *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rax
  _QWORD *v4; // rdi
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  v4 = v3;
  if ( v3 )
  {
    sub_180208DA4((__int64)v3);
    v7 = 0LL;
    *v4 = off_180689188;
    v2 = v4;
    sub_18020B880((__int64)v4);
    *a1 = v4;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    sub_1804666A0(v2);
  return v5;
}
