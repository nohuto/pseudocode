/*
 * XREFs of sub_180237D2C @ 0x180237D2C
 * Callers:
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18024EE3C @ 0x18024EE3C (sub_18024EE3C.c)
 */

__int64 __fastcall sub_180237D2C(__int64 *a1)
{
  unsigned int v1; // edi
  void *v3; // rax
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v3;
  if ( v3 )
  {
    v4 = sub_18024EE3C(v3);
    v6 = v4;
    v7 = 0LL;
    *(_DWORD *)(v4 + 40) = GetCurrentThreadId();
    sub_180007414(&v6);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_180008184(&v6);
  return v1;
}
