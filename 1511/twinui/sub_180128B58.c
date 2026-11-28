/*
 * XREFs of sub_180128B58 @ 0x180128B58
 * Callers:
 *     sub_1801289A0 @ 0x1801289A0 (sub_1801289A0.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     sub_1800B1890 @ 0x1800B1890 (sub_1800B1890.c)
 *     sub_1800B1964 @ 0x1800B1964 (sub_1800B1964.c)
 *     sub_180128A30 @ 0x180128A30 (sub_180128A30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180128B58(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1800B1890((__int64)v3);
    v4 = sub_1800B1964((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_180128A30 )
        v6 = sub_180128A30((__int64)v2, &iid, a1);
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
    if ( v7 == sub_18009B680 )
      sub_18009B680((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
