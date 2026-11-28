/*
 * XREFs of sub_1802F3B20 @ 0x1802F3B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 */

__int64 __fastcall sub_1802F3B20(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // al
  unsigned int v7; // r9d

  v6 = sub_1802F3E58(a1, 2LL);
  v7 = 0;
  if ( v6 )
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             a3,
             0LL);
  return v7;
}
