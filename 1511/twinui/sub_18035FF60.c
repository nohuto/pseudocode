/*
 * XREFs of sub_18035FF60 @ 0x18035FF60
 * Callers:
 *     sub_180360670 @ 0x180360670 (sub_180360670.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18035F59C @ 0x18035F59C (sub_18035F59C.c)
 *     sub_180360464 @ 0x180360464 (sub_180360464.c)
 *     sub_180360C00 @ 0x180360C00 (sub_180360C00.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_17 @ 0x18036520C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_17.c)
 */

__int64 __fastcall sub_18035FF60(_QWORD *a1)
{
  __int64 v1; // rdi
  void *v3; // rax
  void *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x78uLL);
    v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           (struct Concurrency::details::IThreadProxyFactory *)v3,
           v4,
           v5);
    sub_180360464(&v9, v6);
    v1 = v9;
    v10 = 0LL;
    v7 = sub_18035F59C(v9, &iid, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v1 )
    sub_180360C00(v1);
  return v7;
}
