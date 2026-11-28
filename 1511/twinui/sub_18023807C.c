/*
 * XREFs of sub_18023807C @ 0x18023807C
 * Callers:
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180257DEC @ 0x180257DEC (sub_180257DEC.c)
 *     sub_1802589AC @ 0x1802589AC (sub_1802589AC.c)
 */

__int64 __fastcall sub_18023807C(__int64 *a1, __int64 *a2, __int64 *a3, unsigned int *a4)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdx
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = v8;
  if ( v8 )
  {
    v10 = sub_180257DEC(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = v10;
    v9 = sub_1802589AC(v10, v14, v12, v11, 0LL);
    if ( v9 >= 0 )
    {
      sub_180007414(&v17);
      v9 = 0;
      *a1 = v13;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  sub_180008184(&v17);
  return (unsigned int)v9;
}
