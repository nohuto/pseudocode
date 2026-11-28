/*
 * XREFs of sub_18012936C @ 0x18012936C
 * Callers:
 *     sub_1801292E0 @ 0x1801292E0 (sub_1801292E0.c)
 * Callees:
 *     sub_1800AEA20 @ 0x1800AEA20 (sub_1800AEA20.c)
 *     sub_1800AEAE0 @ 0x1800AEAE0 (sub_1800AEAE0.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1801294B4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 *     sub_180129524 @ 0x180129524 (sub_180129524.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012936C(_QWORD *a1)
{
  _QWORD **v2; // rbx
  Concurrency::details::UMSFreeThreadProxy *v3; // rax
  struct Concurrency::details::IThreadProxyFactory *v4; // rdx
  void *v5; // r8
  unsigned int v6; // r9d
  int v7; // edi
  __int64 (__fastcall *v8)(__int64, const IID *, _QWORD *); // rdi
  int v9; // eax
  __int64 (__fastcall *v10)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v3, v4, v5, v6);
    v7 = sub_180129524(v2);
    if ( v7 >= 0 )
    {
      v8 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v8 == (char *)sub_1800AEA20 )
        v9 = sub_1800AEA20((__int64)v2, &iid, a1);
      else
        v9 = v8((__int64)v2, &iid, a1);
      v7 = v9;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v2 )
  {
    v10 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v10 == sub_1800AEAE0 )
      sub_1800AEAE0((__int64)v2);
    else
      v10((__int64)v2);
  }
  return (unsigned int)v7;
}
