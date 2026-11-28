/*
 * XREFs of sub_1804BB130 @ 0x1804BB130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BB130(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *a2 - 0x45CE8332A36A3ACELL;
  if ( *a2 == 0x45CE8332A36A3ACELL )
    v4 = a2[1] + 0x78DA9448C3AFD656LL;
  if ( v4 )
    return 2147500033LL;
  else
    return (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))(a1 - 40))(a1 - 40, a3, a4);
}
