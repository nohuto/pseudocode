/*
 * XREFs of sub_1802D1B20 @ 0x1802D1B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D1B20(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64, _QWORD *); // rdi

  *a3 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 8);
  if ( v3 )
    return (**v3)(*(_QWORD *)(a1 + 8), a2, a3);
  else
    return 2147500037LL;
}
