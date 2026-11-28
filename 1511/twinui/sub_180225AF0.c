/*
 * XREFs of sub_180225AF0 @ 0x180225AF0
 * Callers:
 *     sub_180228DD4 @ 0x180228DD4 (sub_180228DD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_11 @ 0x180226390 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_11.c)
 *     sub_180228428 @ 0x180228428 (sub_180228428.c)
 */

__int64 __fastcall sub_180225AF0(_QWORD *a1, IUnknown **a2)
{
  void *v4; // rax
  struct Concurrency::details::IThreadProxyFactory *v5; // rdx
  void *v6; // r8
  unsigned int v7; // r9d
  int v8; // ebx
  void *v9; // rax
  IUnknown *v10; // rdx
  void *v11; // rdi
  void *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v4;
  if ( v4 )
  {
    v9 = (void *)Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                   (Concurrency::details::UMSFreeThreadProxy *)v4,
                   v5,
                   v6,
                   v7);
    v10 = *a2;
    v13 = 0LL;
    v11 = v9;
    v14 = v9;
    v8 = sub_180228428(v9, v10);
    if ( v8 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_180008184((__int64 *)&v14);
  return (unsigned int)v8;
}
