/*
 * XREFs of sub_1804CF7B0 @ 0x1804CF7B0
 * Callers:
 *     sub_1804D00BC @ 0x1804D00BC (sub_1804D00BC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804CFA44 @ 0x1804CFA44 (sub_1804CFA44.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804CF7B0(__int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  void *v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  ((void (*)(void))sub_180519F54)();
  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v3;
  if ( v3 )
  {
    v4 = sub_1804CFA44(v3);
    v7 = v4;
    v6 = 0LL;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 44));
    *a1 = v4;
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
    sub_180519F54(&v7);
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
    sub_180519F54(&v7);
    return (unsigned int)-2147024882;
  }
  return v2;
}
