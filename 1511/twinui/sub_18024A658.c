/*
 * XREFs of sub_18024A658 @ 0x18024A658
 * Callers:
 *     sub_18024A624 @ 0x18024A624 (sub_18024A624.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_18024AB3C @ 0x18024AB3C (sub_18024AB3C.c)
 */

__int64 __fastcall sub_18024A658(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v4;
  if ( v4 )
  {
    v6 = sub_18024AB3C(v4);
    sub_1801E1330(&v10, v6);
    v7 = v10;
    v8 = *a2;
    v11 = 0LL;
    v5 = sub_1800C58B0(v10 + 16, v8, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      sub_180007414(&v10);
      v5 = 0;
      *a1 = v7;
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
