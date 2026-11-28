/*
 * XREFs of sub_180237BE4 @ 0x180237BE4
 * Callers:
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180248688 @ 0x180248688 (sub_180248688.c)
 *     sub_180249B0C @ 0x180249B0C (sub_180249B0C.c)
 */

__int64 __fastcall sub_180237BE4(__int64 *a1, __int64 *a2, unsigned int *a3)
{
  void *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v8 = sub_180248688(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v14 = 0LL;
    v13 = v8;
    v7 = sub_180249B0C(v8, v10, v9);
    if ( v7 >= 0 )
    {
      sub_180007414(&v13);
      v7 = 0;
      *a1 = v11;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_180008184(&v13);
  return (unsigned int)v7;
}
