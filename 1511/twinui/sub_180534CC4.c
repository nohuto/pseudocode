/*
 * XREFs of sub_180534CC4 @ 0x180534CC4
 * Callers:
 *     sub_180535358 @ 0x180535358 (sub_180535358.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180535054 @ 0x180535054 (sub_180535054.c)
 *     sub_180535FC8 @ 0x180535FC8 (sub_180535FC8.c)
 */

__int64 __fastcall sub_180534CC4(
        __int64 *a1,
        int *a2,
        int *a3,
        __int64 *a4,
        int *a5,
        RECT **a6,
        RECT **a7,
        __int64 *a8,
        int *a9)
{
  void *v13; // rax
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rbx
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  void *v22; // [rsp+50h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v23 = 0LL;
  v13 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v22 = v13;
  if ( v13 )
  {
    v15 = sub_180535054(v13);
    sub_1801E1330(&v23, v15);
    v16 = *a4;
    v17 = v23;
    v18 = *a3;
    v19 = *a9;
    v20 = *a2;
    v22 = 0LL;
    v14 = sub_180535FC8(v23, v20, v18, v16, *a5, *a6, *a7, *a8, v19);
    if ( v14 >= 0 )
    {
      sub_180007414(&v23);
      v14 = 0;
      *a1 = v17;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v22);
  sub_180008184(&v23);
  return (unsigned int)v14;
}
