/*
 * XREFs of sub_1801440EC @ 0x1801440EC
 * Callers:
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 *     sub_180506848 @ 0x180506848 (sub_180506848.c)
 *     sub_18050D494 @ 0x18050D494 (sub_18050D494.c)
 * Callees:
 *     sub_18010EA00 @ 0x18010EA00 (sub_18010EA00.c)
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 *     sub_18010EDC0 @ 0x18010EDC0 (sub_18010EDC0.c)
 *     sub_18010F130 @ 0x18010F130 (sub_18010F130.c)
 *     sub_180145788 @ 0x180145788 (sub_180145788.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1801440EC(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *v5; // rax
  volatile signed __int32 *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // ebx
  volatile signed __int32 *v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_180145788(&v10);
  v10 = 0LL;
  v12 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = (volatile signed __int32 *)sub_18010F130((__int64)v5);
    v7 = (__int64)v6;
    if ( v6 )
      _InterlockedIncrement(v6 + 11);
    v10 = v6;
    if ( v6 )
      sub_18010EB00(v6);
    if ( a1 )
      sub_18010EDC0(v7 + 32, a1);
    v8 = sub_18010EA00(v7, &dword_18060B458, a3);
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v11);
    sub_180145788(&v12);
    v8 = -2147024882;
  }
  sub_180145788(&v10);
  return v8;
}
