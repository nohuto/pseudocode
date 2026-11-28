/*
 * XREFs of sub_1803FA794 @ 0x1803FA794
 * Callers:
 *     sub_1803FB058 @ 0x1803FB058 (sub_1803FB058.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803FAA90 @ 0x1803FAA90 (sub_1803FAA90.c)
 *     sub_1803FBB20 @ 0x1803FBB20 (sub_1803FBB20.c)
 */

__int64 __fastcall sub_1803FA794(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 a6, int *a7)
{
  void *v11; // rax
  int v12; // ebx
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // r8
  int v17; // [rsp+30h] [rbp-38h]
  void *v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v11 = operator new(0x200uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v11;
  if ( v11 )
  {
    v13 = sub_1803FAA90(v11);
    v14 = *a4;
    v15 = *a3;
    v18 = 0LL;
    v17 = *a7;
    v19 = v13;
    v12 = sub_1803FBB20(v13, *a2, v15, v14, *a5, a6, v17);
    if ( v12 >= 0 )
    {
      sub_180007414(&v19);
      v12 = 0;
      *a1 = v13;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_180008184(&v19);
  return (unsigned int)v12;
}
