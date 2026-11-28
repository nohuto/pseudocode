/*
 * XREFs of sub_1803E8C38 @ 0x1803E8C38
 * Callers:
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180116964 @ 0x180116964 (sub_180116964.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1803E8C38(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v6 = v5;
  if ( v5 )
  {
    sub_180116964((__int64)v5);
    v8 = v6;
    *v6 = off_180682B88;
    v6[2] = *a2;
    v9 = 0LL;
    sub_180007414(&v8);
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v9);
  sub_180008184((__int64 *)&v8);
  return v2;
}
