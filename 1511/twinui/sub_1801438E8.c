/*
 * XREFs of sub_1801438E8 @ 0x1801438E8
 * Callers:
 *     sub_180143850 @ 0x180143850 (sub_180143850.c)
 * Callees:
 *     sub_1800D9508 @ 0x1800D9508 (sub_1800D9508.c)
 *     sub_180105EA8 @ 0x180105EA8 (sub_180105EA8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801438E8(_QWORD *a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v4 = sub_1800D9508(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  sub_180105EA8((__int64 *)&v7);
  return v1;
}
