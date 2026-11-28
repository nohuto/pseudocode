/*
 * XREFs of sub_1804AB004 @ 0x1804AB004
 * Callers:
 *     sub_1804AB5B0 @ 0x1804AB5B0 (sub_1804AB5B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804AB0A8 @ 0x1804AB0A8 (sub_1804AB0A8.c)
 */

__int64 __fastcall sub_1804AB004(HWND *a1, __int64 a2)
{
  void *v4; // rax
  WPARAM v5; // rsi
  signed __int32 v6; // edi

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v5 = sub_1804AB0A8(v4, a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      v6 = sub_1800B1F90();
      if ( v6 < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
