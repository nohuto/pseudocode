/*
 * XREFs of sub_18027C140 @ 0x18027C140
 * Callers:
 *     sub_18027D000 @ 0x18027D000 (sub_18027D000.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027BEF8 @ 0x18027BEF8 (sub_18027BEF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027C140(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), int a3)
{
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    v7 = (**a2)(a2, &xmmword_1806A96B0, &v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 64LL))(v6, &v7);
    sub_180008184(&v6);
  }
  sub_18027BEF8(a1, (int)a2, (__int64)a2);
  return 0LL;
}
