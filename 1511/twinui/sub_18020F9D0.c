/*
 * XREFs of sub_18020F9D0 @ 0x18020F9D0
 * Callers:
 *     sub_18015CE10 @ 0x18015CE10 (sub_18015CE10.c)
 *     sub_18015E6C0 @ 0x18015E6C0 (sub_18015E6C0.c)
 *     sub_18015E6D0 @ 0x18015E6D0 (sub_18015E6D0.c)
 *     sub_1802081AC @ 0x1802081AC (sub_1802081AC.c)
 *     sub_18020A420 @ 0x18020A420 (sub_18020A420.c)
 *     sub_18020FCC0 @ 0x18020FCC0 (sub_18020FCC0.c)
 *     sub_18025D878 @ 0x18025D878 (sub_18025D878.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020F9D0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 56))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
