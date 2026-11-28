/*
 * XREFs of sub_18024A70C @ 0x18024A70C
 * Callers:
 *     sub_18024A7EC @ 0x18024A7EC (sub_18024A7EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18024AB80 @ 0x18024AB80 (sub_18024AB80.c)
 *     sub_18024D8A0 @ 0x18024D8A0 (sub_18024D8A0.c)
 */

__int64 __fastcall sub_18024A70C(__int64 *a1, __int64 *a2, int *a3, _BYTE *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  int v11; // edi
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rdx
  void *v19; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v10;
  if ( v10 )
  {
    v12 = sub_18024AB80(v10);
    sub_1801E1330(&v20, v12);
    LOBYTE(v13) = *a4;
    v14 = v20;
    v15 = *a3;
    v16 = *a6;
    v17 = *a2;
    v19 = 0LL;
    v11 = sub_18024D8A0(v20, v17, v15, v13, *a5, v16);
    if ( v11 >= 0 )
    {
      sub_180007414(&v20);
      v11 = 0;
      *a1 = v14;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_180008184(&v20);
  return (unsigned int)v11;
}
