/*
 * XREFs of sub_1800CC288 @ 0x1800CC288
 * Callers:
 *     sub_1800CB7B0 @ 0x1800CB7B0 (sub_1800CB7B0.c)
 * Callees:
 *     sub_1800CB8B0 @ 0x1800CB8B0 (sub_1800CB8B0.c)
 *     sub_1800CB930 @ 0x1800CB930 (sub_1800CB930.c)
 *     sub_1800CC100 @ 0x1800CC100 (sub_1800CC100.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CC288(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x118uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1800CB930((__int64)v3);
    v4 = sub_1800CB8B0((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_1800CC100 )
        v6 = sub_1800CC100((__int64)v2, &iid, a1);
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
    if ( v7 == sub_1800CC250 )
      sub_1800CC250((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
