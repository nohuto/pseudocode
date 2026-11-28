/*
 * XREFs of sub_1805B0BD0 @ 0x1805B0BD0
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805ABB18 @ 0x1805ABB18 (sub_1805ABB18.c)
 *     sub_1805AC820 @ 0x1805AC820 (sub_1805AC820.c)
 */

__int64 __fastcall sub_1805B0BD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 *v6; // r14
  void *v11; // rax
  __int64 v12; // rbp
  unsigned int v13; // edi

  v6 = a6;
  *a6 = 0LL;
  v11 = operator new(0x130uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 && (v12 = sub_1805AC820((__int64)v11, a1, a2, a3, a4, a5)) != 0 )
  {
    a6 = 0LL;
    sub_180008184((__int64 *)&a6);
    v13 = sub_1805ABB18(v12, dword_1806B7350, &a6);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, a6);
    *v6 = v12;
    sub_180008184((__int64 *)&a6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
