/*
 * XREFs of sub_1802951E0 @ 0x1802951E0
 * Callers:
 *     sub_1801616F0 @ 0x1801616F0 (sub_1801616F0.c)
 *     sub_180161700 @ 0x180161700 (sub_180161700.c)
 *     sub_180161710 @ 0x180161710 (sub_180161710.c)
 *     sub_1802939D8 @ 0x1802939D8 (sub_1802939D8.c)
 *     sub_180293DAC @ 0x180293DAC (sub_180293DAC.c)
 *     sub_180293DE4 @ 0x180293DE4 (sub_180293DE4.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180295270 @ 0x180295270 (sub_180295270.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802951E0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 5);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 5, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 88))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
