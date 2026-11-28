/*
 * XREFs of sub_1801335BC @ 0x1801335BC
 * Callers:
 *     sub_180133530 @ 0x180133530 (sub_180133530.c)
 * Callees:
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     sub_180107440 @ 0x180107440 (sub_180107440.c)
 *     sub_1801337EC @ 0x1801337EC (sub_1801337EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801335BC(_QWORD *a1)
{
  void *v2; // rax
  _QWORD **v3; // rbx
  __int64 (__fastcall *v4)(__int64, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (_QWORD **)sub_1801337EC(v2);
    v4 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v3;
    if ( (char *)v4 == (char *)sub_180107440 )
      v5 = sub_180107440((__int64)v3, &iid, a1);
    else
      v5 = v4((__int64)v3, &iid, a1);
    v6 = v5;
    v7 = (__int64 (__fastcall *)(__int64))(*v3)[2];
    if ( v7 == sub_1800CC250 )
      sub_1800CC250((__int64)v3);
    else
      v7((__int64)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
