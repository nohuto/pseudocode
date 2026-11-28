/*
 * XREFs of sub_1801F0B5C @ 0x1801F0B5C
 * Callers:
 *     sub_1801EF680 @ 0x1801EF680 (sub_1801EF680.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF1FC @ 0x1801EF1FC (sub_1801EF1FC.c)
 */

__int64 __fastcall sub_1801F0B5C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  void *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rax
  unsigned int v7; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5
    && (v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_1801EF1FC((__int64)v5),
        (v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6) != 0LL) )
  {
    v7 = (**v6)(v6, a1, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v4)[2])(v4);
  return v7;
}
