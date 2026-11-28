/*
 * XREFs of sub_180519438 @ 0x180519438
 * Callers:
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180519564 @ 0x180519564 (sub_180519564.c)
 *     sub_180519BAC @ 0x180519BAC (sub_180519BAC.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_180519438(_QWORD *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_180519564(v3);
    sub_180519BAC(&v7, v4);
    v5 = v7;
    v8 = 0LL;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 44));
      v5 = v7;
    }
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180519F54(&v7);
  return v1;
}
