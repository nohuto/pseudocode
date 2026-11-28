/*
 * XREFs of ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180078900
 * Callers:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180078894 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18007A3A8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18007A440 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 * Callees:
 *     _o_terminate_0 @ 0x180079AE4 (_o_terminate_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}
