/*
 * XREFs of sub_180237FD8 @ 0x180237FD8
 * Callers:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18024ABD8 @ 0x18024ABD8 (sub_18024ABD8.c)
 *     sub_18024D9B0 @ 0x18024D9B0 (sub_18024D9B0.c)
 */

__int64 __fastcall sub_180237FD8(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x170uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v4;
  if ( v4 )
  {
    v6 = sub_18024ABD8(v4);
    v7 = *a2;
    v11 = 0LL;
    v8 = v6;
    v10 = v6;
    v5 = sub_18024D9B0(v6, v7);
    if ( v5 >= 0 )
    {
      sub_180007414(&v10);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184(&v10);
  return (unsigned int)v5;
}
