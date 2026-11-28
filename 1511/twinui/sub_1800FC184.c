/*
 * XREFs of sub_1800FC184 @ 0x1800FC184
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1800BE2F0 @ 0x1800BE2F0 (sub_1800BE2F0.c)
 *     sub_1800FBDC0 @ 0x1800FBDC0 (sub_1800FBDC0.c)
 *     sub_180125AC0 @ 0x180125AC0 (sub_180125AC0.c)
 *     sub_180526EF0 @ 0x180526EF0 (sub_180526EF0.c)
 *     sub_1805293B0 @ 0x1805293B0 (sub_1805293B0.c)
 * Callees:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_1800FC184(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rdi

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
    {
      v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
      if ( v6 == sub_1800BD7E0 )
        sub_1800BD7E0(v4);
      else
        v6(v4);
    }
  }
  return a1;
}
