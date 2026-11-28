/*
 * XREFs of sub_1800CEEB4 @ 0x1800CEEB4
 * Callers:
 *     sub_1800CE650 @ 0x1800CE650 (sub_1800CE650.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800CE89C @ 0x1800CE89C (sub_1800CE89C.c)
 *     sub_1800CEA38 @ 0x1800CEA38 (sub_1800CEA38.c)
 *     sub_1800CF030 @ 0x1800CF030 (sub_1800CF030.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CEEB4(_QWORD *a1, __int64 *a2)
{
  volatile signed __int32 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 (__fastcall *v7)(volatile signed __int32 *, void *, _QWORD *); // rdi
  int v8; // eax
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v4 = (volatile signed __int32 *)sub_1800CE89C((__int64)v5);
    v6 = sub_1800CEA38(v4, *a2);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(volatile signed __int32 *, void *, _QWORD *))v4;
      if ( (char *)v7 == (char *)sub_1800CF030 )
        v8 = sub_1800CF030(v4, &unk_1805F3700, a1);
      else
        v8 = v7(v4, &unk_1805F3700, a1);
      v6 = v8;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v9 == sub_1800CE370 )
      sub_1800CE370(v4);
    else
      v9(v4);
  }
  return (unsigned int)v6;
}
