/*
 * XREFs of sub_1800BA1F0 @ 0x1800BA1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BA1F0(__int64 a1, __int64 *a2, _QWORD *a3, int a4, __int64 a5)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // r12
  __int64 (__fastcall *v6)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *, _QWORD *, int, __int64); // rsi

  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24);
  v6 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *, _QWORD *, int, __int64))(*(_QWORD *)a5 + 24LL);
  if ( v6 == sub_1800B94C0 )
    return sub_1800B94C0(a5, v5, a2, a3, a4, a1 & -(__int64)(a1 != 64));
  else
    return v6(a5, v5, a2, a3, a4, a1 & -(__int64)(a1 != 64));
}
