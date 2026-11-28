/*
 * XREFs of sub_18050C52C @ 0x18050C52C
 * Callers:
 *     sub_1805115B4 @ 0x1805115B4 (sub_1805115B4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18050CB1C @ 0x18050CB1C (sub_18050CB1C.c)
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

__int64 __fastcall sub_18050C52C(__int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  void *v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  sub_18050EB10(a1);
  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x270uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v3;
  if ( v3 )
  {
    v4 = sub_18050CB1C(v3);
    v7 = v4;
    v6 = 0LL;
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 60));
    *a1 = v4;
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
    sub_18050EB10(&v7);
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
    sub_18050EB10(&v7);
    return (unsigned int)-2147024882;
  }
  return v2;
}
