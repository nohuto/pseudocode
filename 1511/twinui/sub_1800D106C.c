/*
 * XREFs of sub_1800D106C @ 0x1800D106C
 * Callers:
 *     sub_1800D0FE0 @ 0x1800D0FE0 (sub_1800D0FE0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800D2F18 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1.c)
 *     sub_180108320 @ 0x180108320 (sub_180108320.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D106C(__int64 *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // r14
  int v8; // esi
  _DWORD *v10; // r11
  _DWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v6 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v2, v3, v4, v5);
  *a1 = 0LL;
  v7 = v6;
  if ( sub_180095C50(&iid, &iid) )
  {
    *a1 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = 0;
  }
  else
  {
    v8 = sub_180117E80(v7);
    if ( v8 < 0 )
    {
      if ( sub_180095C50(v10, &xmmword_18060B1D8) )
      {
        *a1 = v12;
        v8 = 0;
      }
      else
      {
        if ( sub_180095C50(v11, &dword_1805EF460) )
        {
          v8 = 0;
          *a1 = v13 + 8;
        }
        else
        {
          v8 = -2147467262;
        }
        if ( v8 < 0 )
          goto LABEL_4;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_4:
  if ( v7 )
    sub_180108320(v7);
  return (unsigned int)v8;
}
