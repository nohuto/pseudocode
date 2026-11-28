/*
 * XREFs of sub_180205CA0 @ 0x180205CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180205CA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 88))(*(_QWORD *)(a1 + 88), a2, a3);
  else
    return 2147549183LL;
}
