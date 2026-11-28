/*
 * XREFs of sub_1801364BC @ 0x1801364BC
 * Callers:
 *     sub_180136430 @ 0x180136430 (sub_180136430.c)
 * Callees:
 *     sub_180116AC0 @ 0x180116AC0 (sub_180116AC0.c)
 *     sub_180116AD0 @ 0x180116AD0 (sub_180116AD0.c)
 *     sub_1801366D8 @ 0x1801366D8 (sub_1801366D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801364BC(_QWORD *a1)
{
  void *v2; // rax
  volatile signed __int64 *v3; // rbx
  __int64 (*v4)(); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int64 *); // rsi

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = (volatile signed __int64 *)sub_1801366D8(v2);
    v4 = **(__int64 (***)())v3;
    if ( v4 == sub_180116AC0 )
      v5 = sub_180116AC0();
    else
      v5 = ((__int64 (__fastcall *)(volatile signed __int64 *, const IID *, _QWORD *))v4)(v3, &iid, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v3 + 16);
    if ( v7 == sub_180116AD0 )
      sub_180116AD0(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
