/*
 * XREFs of sub_18013322C @ 0x18013322C
 * Callers:
 *     sub_1801331A0 @ 0x1801331A0 (sub_1801331A0.c)
 * Callees:
 *     sub_180096CC0 @ 0x180096CC0 (sub_180096CC0.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F1458 @ 0x1800F1458 (sub_1800F1458.c)
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013322C(_QWORD *a1)
{
  _QWORD **v2; // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x1C0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (_QWORD **)sub_1800F14BC((__int64)v3);
    v4 = sub_1800F1458((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v2;
      if ( (char *)v5 == (char *)sub_180096CC0 )
        v6 = sub_180096CC0((__int64)v2, &iid, a1);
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
    if ( v7 == sub_180096D90 )
      sub_180096D90((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
