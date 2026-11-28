/*
 * XREFs of sub_180360004 @ 0x180360004
 * Callers:
 *     sub_180360710 @ 0x180360710 (sub_180360710.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18035F654 @ 0x18035F654 (sub_18035F654.c)
 *     sub_1803601B8 @ 0x1803601B8 (sub_1803601B8.c)
 *     sub_180360498 @ 0x180360498 (sub_180360498.c)
 *     sub_180360C80 @ 0x180360C80 (sub_180360C80.c)
 */

__int64 __fastcall sub_180360004(_QWORD *a1)
{
  __int64 v1; // rdi
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x50uLL);
    v4 = sub_1803601B8(v3);
    sub_180360498(&v7, v4);
    v1 = v7;
    v8 = 0LL;
    v5 = sub_18035F654(v7, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v1 )
    sub_180360C80(v1);
  return v5;
}
