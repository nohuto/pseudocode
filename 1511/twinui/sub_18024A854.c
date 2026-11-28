/*
 * XREFs of sub_18024A854 @ 0x18024A854
 * Callers:
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18024A854(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  void *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v6;
  v7 = v6;
  if ( v6 )
  {
    sub_1800B83EC((__int64)v6);
    v11 = 0LL;
    *v7 = off_180664728;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = *a3;
    v10 = v7;
    v8 = sub_1800C58B0((__int64)(v7 + 2), a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      sub_180007414(&v10);
      v8 = 0;
      *a1 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v8;
}
