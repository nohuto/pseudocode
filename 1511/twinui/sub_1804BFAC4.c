/*
 * XREFs of sub_1804BFAC4 @ 0x1804BFAC4
 * Callers:
 *     sub_1804C1530 @ 0x1804C1530 (sub_1804C1530.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804BF2B8 @ 0x1804BF2B8 (sub_1804BF2B8.c)
 *     sub_1804C06C4 @ 0x1804C06C4 (sub_1804C06C4.c)
 *     sub_1804C1E60 @ 0x1804C1E60 (sub_1804C1E60.c)
 */

__int64 __fastcall sub_1804BFAC4(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x150uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v4 = sub_1804C06C4(v3);
    v7 = 0LL;
    v2 = v4;
    v5 = sub_1804BF2B8(v4, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
    sub_1804C1E60(v2);
  return v5;
}
