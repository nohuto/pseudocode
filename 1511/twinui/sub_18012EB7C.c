/*
 * XREFs of sub_18012EB7C @ 0x18012EB7C
 * Callers:
 *     sub_18012EAF0 @ 0x18012EAF0 (sub_18012EAF0.c)
 * Callees:
 *     sub_1800FCE80 @ 0x1800FCE80 (sub_1800FCE80.c)
 *     sub_18012EC20 @ 0x18012EC20 (sub_18012EC20.c)
 *     sub_18012EDA8 @ 0x18012EDA8 (sub_18012EDA8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012EB7C(_QWORD *a1)
{
  void *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (volatile signed __int32 *)sub_18012EDA8(v2);
    v4 = **(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)sub_18012EC20 )
      v5 = sub_18012EC20(v3, &iid, a1);
    else
      v5 = v4(v3, &iid, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_1800FCE80 )
      sub_1800FCE80(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
