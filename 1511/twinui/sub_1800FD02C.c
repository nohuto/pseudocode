/*
 * XREFs of sub_1800FD02C @ 0x1800FD02C
 * Callers:
 *     sub_1800FCF54 @ 0x1800FCF54 (sub_1800FCF54.c)
 * Callees:
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 *     sub_180090188 @ 0x180090188 (sub_180090188.c)
 *     sub_1800FD10C @ 0x1800FD10C (sub_1800FD10C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FD02C(
        __int64 **a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // r9
  __int64 *v14; // rdi
  int v15; // ebx
  __int64 *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = operator new(0x3A8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v12 = (__int64 *)sub_180090188((__int64)v11);
    v13 = *a4;
    v14 = v12;
    v17 = v12;
    v15 = sub_18008FF2C(v12, a2, a3, v13, *a5, *a6, *a7);
    if ( v15 >= 0 )
    {
      if ( v14 )
        (*(void (__fastcall **)(__int64 *))(*v14 + 8))(v14);
      *a1 = v14;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  sub_1800FD10C(&v17);
  return (unsigned int)v15;
}
