/*
 * XREFs of sub_18026C9F8 @ 0x18026C9F8
 * Callers:
 *     sub_180270F6C @ 0x180270F6C (sub_180270F6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18026B7A4 @ 0x18026B7A4 (sub_18026B7A4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_14 @ 0x18026D4D4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_14.c)
 *     sub_18026DAC4 @ 0x18026DAC4 (sub_18026DAC4.c)
 *     sub_180270864 @ 0x180270864 (sub_180270864.c)
 */

__int64 __fastcall sub_18026C9F8(_QWORD *a1)
{
  __int64 *v2; // rbx
  void *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  int v7; // esi
  __int64 v8; // rax
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v3;
  if ( v3 )
  {
    v8 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v3,
           v4,
           v5,
           v6);
    v14 = 0LL;
    v13 = 0LL;
    v2 = (__int64 *)v8;
    sub_180270864(&v13);
    v13 = 0LL;
    v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v9 && (v10 = sub_18026DAC4(v9), (v11 = v10) != 0) )
    {
      v13 = v10;
      sub_180008184(v2 + 13);
      v7 = sub_18026B7A4(v11, &xmmword_1806B0D98, v2 + 13);
    }
    else
    {
      v7 = -2147024882;
    }
    sub_180270864(&v13);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD *))*v2)(v2, &xmmword_180620EF8, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v2 )
    (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
  return (unsigned int)v7;
}
