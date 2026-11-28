/*
 * XREFs of sub_18011CC78 @ 0x18011CC78
 * Callers:
 *     sub_18011C420 @ 0x18011C420 (sub_18011C420.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_18011C138 @ 0x18011C138 (sub_18011C138.c)
 *     sub_18011C19C @ 0x18011C19C (sub_18011C19C.c)
 *     sub_18011CBA0 @ 0x18011CBA0 (sub_18011CBA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011CC78(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_18011C138((__int64)v3);
    v4 = sub_18011C19C((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_18011CBA0 )
        v6 = sub_18011CBA0((__int64)v2, &iid, a1);
      else
        v6 = v5((__int64)v2, &iid, a1);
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
    if ( v7 == sub_1800CD660 )
      sub_1800CD660((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
