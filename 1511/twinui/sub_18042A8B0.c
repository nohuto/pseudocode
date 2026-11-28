/*
 * XREFs of sub_18042A8B0 @ 0x18042A8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042A8B0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, _OWORD *a7)
{
  *a7 = xmmword_1805EE448;
  if ( a4 == 3 || !a4 )
    return (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 72LL))(a1, a7);
  else
    return 2147500033LL;
}
