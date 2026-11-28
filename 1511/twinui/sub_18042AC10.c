/*
 * XREFs of sub_18042AC10 @ 0x18042AC10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042AC10(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( a5 == 3 || !a5 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2, 0LL);
  else
    return 2147500033LL;
}
