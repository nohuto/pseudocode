/*
 * XREFs of sub_180374430 @ 0x180374430
 * Callers:
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_180370108 @ 0x180370108 (sub_180370108.c)
 *     sub_180370AFC @ 0x180370AFC (sub_180370AFC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_21 @ 0x18036734C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_21.c)
 *     sub_180367FA8 @ 0x180367FA8 (sub_180367FA8.c)
 *     sub_18036B380 @ 0x18036B380 (sub_18036B380.c)
 *     sub_18036C910 @ 0x18036C910 (sub_18036C910.c)
 */

__int64 __fastcall sub_180374430(
        int a1,
        int a2,
        int a3,
        LPCWSTR a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
        Concurrency::details::UMSFreeThreadProxy **a8)
{
  Concurrency::details::UMSFreeThreadProxy *v12; // rdi
  void *v13; // rax
  struct Concurrency::details::IThreadProxyFactory *v14; // rdx
  void *v15; // r8
  int v16; // ebp
  _DWORD *v17; // rcx

  v12 = 0LL;
  *a8 = 0LL;
  v13 = operator new(0xF8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13
    && (memset(v13, 0, 0xF8uLL),
        (v12 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                 (Concurrency::details::UMSFreeThreadProxy *)v13,
                 v14,
                 v15)) != 0LL) )
  {
    v16 = sub_18036B380((__int64)v12, a1, a2, a3, a4, a5, a6);
    if ( v16 >= 0 )
    {
      *a8 = 0LL;
      if ( sub_180095C50(a7, &iid) )
      {
        *a8 = v12;
        (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)v12 + 8LL))(v12);
        v16 = 0;
      }
      else
      {
        v16 = sub_180367FA8((__int64)v12, v17);
        if ( v16 >= 0 )
          (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)*a8 + 8LL))(*a8);
      }
    }
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v12 )
    sub_18036C910((volatile signed __int32 *)v12);
  return (unsigned int)v16;
}
