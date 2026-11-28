/*
 * XREFs of sub_1802EEDC0 @ 0x1802EEDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 */

__int64 __fastcall sub_1802EEDC0(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = (_QWORD *)(a1 + 48);
  if ( *v1 && (int)sub_1802ECEA8(v1, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 136LL))(v3);
  return sub_180008184(&v3);
}
