/*
 * XREFs of sub_18026B90C @ 0x18026B90C
 * Callers:
 *     sub_180273170 @ 0x180273170 (sub_180273170.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802444D8 @ 0x1802444D8 (sub_1802444D8.c)
 *     sub_18026D3D0 @ 0x18026D3D0 (sub_18026D3D0.c)
 *     sub_18026D558 @ 0x18026D558 (sub_18026D558.c)
 */

__int64 __fastcall sub_18026B90C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    v4 = sub_18026D558(v5);
  if ( v4 )
  {
    v6 = sub_1802444D8(v4 + 40);
    if ( v6 >= 0 && a1 )
      v6 = sub_18026D3D0(v4 + 40, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v4)(v4, dword_180620EE8, a2);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
