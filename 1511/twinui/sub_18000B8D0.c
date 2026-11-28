/*
 * XREFs of sub_18000B8D0 @ 0x18000B8D0
 * Callers:
 *     sub_18000EEA8 @ 0x18000EEA8 (sub_18000EEA8.c)
 * Callees:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000B8D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(a1 + 24);
  if ( v3 == sub_18000ABD0 )
    return sub_18000ABD0(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
  else
    return v3(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
