/*
 * XREFs of sub_1800B23DC @ 0x1800B23DC
 * Callers:
 *     sub_1800B2350 @ 0x1800B2350 (sub_1800B2350.c)
 * Callees:
 *     sub_1800B2C90 @ 0x1800B2C90 (sub_1800B2C90.c)
 *     sub_1800B2D70 @ 0x1800B2D70 (sub_1800B2D70.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x1800F8BAC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B23DC(_QWORD *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall *v7)(_QWORD, const IID *, _QWORD *); // rsi
  unsigned int v8; // eax
  unsigned int v9; // edi
  void (__fastcall *v10)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
                                                                    v2,
                                                                    v3,
                                                                    v4,
                                                                    v5);
    v7 = **v6;
    if ( (char *)v7 == (char *)sub_1800B2C90 )
      v8 = sub_1800B2C90(v6, &iid, a1);
    else
      v8 = v7(v6, &iid, a1);
    v9 = v8;
    v10 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v10 == (char *)sub_1800B2D70 )
      sub_1800B2D70(v6);
    else
      v10(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
