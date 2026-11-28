/*
 * XREFs of sub_18035FDEC @ 0x18035FDEC
 * Callers:
 *     sub_180360530 @ 0x180360530 (sub_180360530.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18035F4E4 @ 0x18035F4E4 (sub_18035F4E4.c)
 *     sub_180360430 @ 0x180360430 (sub_180360430.c)
 *     sub_180360B80 @ 0x180360B80 (sub_180360B80.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16 @ 0x180363A8C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16.c)
 */

__int64 __fastcall sub_18035FDEC(_QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rax
  void *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v3 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0xA8uLL);
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           (struct Concurrency::details::IThreadProxyFactory *)v3,
           v4,
           v5);
    sub_180360430(&v9, v6);
    v2 = v9;
    v10 = 0LL;
    v7 = sub_18035F4E4(v9, &iid, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v2 )
    sub_180360B80(v2);
  return v7;
}
