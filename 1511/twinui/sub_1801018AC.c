/*
 * XREFs of sub_1801018AC @ 0x1801018AC
 * Callers:
 *     sub_180101820 @ 0x180101820 (sub_180101820.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1801031AC @ 0x1801031AC (sub_1801031AC.c)
 *     sub_180103214 @ 0x180103214 (sub_180103214.c)
 *     sub_18010C800 @ 0x18010C800 (sub_18010C800.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801018AC(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(_QWORD **, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1801031AC(v3);
    v4 = sub_180103214(v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(_QWORD **, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_18010C800 )
        v6 = sub_18010C800(v2, &iid, a1);
      else
        v6 = v5(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v7 == sub_18009B680 )
      sub_18009B680((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
