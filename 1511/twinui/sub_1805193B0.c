/*
 * XREFs of sub_1805193B0 @ 0x1805193B0
 * Callers:
 *     sub_180519BE0 @ 0x180519BE0 (sub_180519BE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180519248 @ 0x180519248 (sub_180519248.c)
 *     sub_180519564 @ 0x180519564 (sub_180519564.c)
 *     sub_180519BAC @ 0x180519BAC (sub_180519BAC.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1805193B0(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  if ( v2 )
  {
    v3 = sub_180519564(v2);
    sub_180519BAC(&v6, v3);
    v7 = 0LL;
    v4 = sub_180519248(v6, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_180519F54(&v6);
  return v4;
}
