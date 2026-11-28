/*
 * XREFs of sub_180423060 @ 0x180423060
 * Callers:
 *     sub_180422C80 @ 0x180422C80 (sub_180422C80.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180423644 @ 0x180423644 (sub_180423644.c)
 *     sub_180423AD0 @ 0x180423AD0 (sub_180423AD0.c)
 *     sub_180423BD0 @ 0x180423BD0 (sub_180423BD0.c)
 *     sub_180424A30 @ 0x180424A30 (sub_180424A30.c)
 */

__int64 __fastcall sub_180423060(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_180423644(v3);
    sub_180423BD0(&v7, v4);
    v8 = 0LL;
    v1 = v7;
    if ( v7 )
      sub_180423AD0(v7);
    *a1 = v1;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v1 )
    sub_180424A30(v1);
  return v5;
}
