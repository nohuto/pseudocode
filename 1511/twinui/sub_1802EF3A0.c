/*
 * XREFs of sub_1802EF3A0 @ 0x1802EF3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE7C0 @ 0x1802EE7C0 (sub_1802EE7C0.c)
 */

void __fastcall sub_1802EF3A0(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = *(__int64 **)(a1 + 40);
  if ( v1 )
  {
    v2 = *v1;
    v3 = (unsigned int)sub_1802EE7C0(a1 - 24);
    (*(void (__fastcall **)(__int64 *, __int64))(v2 + 152))(v1, v3);
  }
}
