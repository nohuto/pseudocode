/*
 * XREFs of sub_18024E948 @ 0x18024E948
 * Callers:
 *     sub_18024EA0C @ 0x18024EA0C (sub_18024EA0C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18024ED50 @ 0x18024ED50 (sub_18024ED50.c)
 *     sub_18024FEEC @ 0x18024FEEC (sub_18024FEEC.c)
 */

__int64 __fastcall sub_18024E948(__int64 *a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  void *v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v8 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v8;
  if ( v8 )
  {
    v10 = sub_18024ED50(v8);
    sub_1801E1330(&v15, v10);
    v11 = *a4;
    v12 = v15;
    v9 = sub_18024FEEC(v15, *a2, *a3, v11, 0LL);
    if ( v9 >= 0 )
    {
      sub_180007414(&v15);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_180008184(&v15);
  return (unsigned int)v9;
}
