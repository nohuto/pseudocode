/*
 * XREFs of sub_18012C65C @ 0x18012C65C
 * Callers:
 *     sub_18012C5D0 @ 0x18012C5D0 (sub_18012C5D0.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180106F00 @ 0x180106F00 (sub_180106F00.c)
 *     sub_18012C7EC @ 0x18012C7EC (sub_18012C7EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012C65C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (*v5)(); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_18012C7EC(v3);
    v9[0] = stru_180612AF0;
    v9[1] = 0LL;
    v4 = sub_1800AF7EC((_QWORD *)(v2 + 16), v9, 1LL);
    if ( v4 >= 0 )
    {
      v5 = **(__int64 (***)())v2;
      if ( v5 == sub_180106F00 )
        v6 = sub_180106F00();
      else
        v6 = ((__int64 (__fastcall *)(__int64, const IID *, _QWORD *))v5)(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v7 == sub_180098B70 )
      sub_180098B70(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
