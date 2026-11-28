/*
 * XREFs of sub_18042A5A0 @ 0x18042A5A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042A5A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
  else
    return 2147500037LL;
}
