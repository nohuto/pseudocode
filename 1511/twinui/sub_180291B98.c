/*
 * XREFs of sub_180291B98 @ 0x180291B98
 * Callers:
 *     sub_180292040 @ 0x180292040 (sub_180292040.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180291AD8 @ 0x180291AD8 (sub_180291AD8.c)
 *     sub_180291C38 @ 0x180291C38 (sub_180291C38.c)
 *     sub_180291F20 @ 0x180291F20 (sub_180291F20.c)
 *     sub_180291FBC @ 0x180291FBC (sub_180291FBC.c)
 */

__int64 __fastcall sub_180291B98(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_180291C38(v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = v7;
    v6 = sub_180291FBC(v7, v8);
    if ( v6 >= 0 )
      v6 = sub_180291AD8(v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_180291F20(v4);
  return (unsigned int)v6;
}
