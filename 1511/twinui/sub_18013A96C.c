/*
 * XREFs of sub_18013A96C @ 0x18013A96C
 * Callers:
 *     sub_18013A8E0 @ 0x18013A8E0 (sub_18013A8E0.c)
 * Callees:
 *     sub_18010A690 @ 0x18010A690 (sub_18010A690.c)
 *     sub_18010A750 @ 0x18010A750 (sub_18010A750.c)
 *     sub_180111264 @ 0x180111264 (sub_180111264.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013A96C(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x2D0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_180111264((__int64)v3);
    v4 = sub_180111C38((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_18010A690 )
        v6 = sub_18010A690((__int64)v2, &iid, a1);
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
    if ( v7 == sub_18010A750 )
      sub_18010A750((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
