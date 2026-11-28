/*
 * XREFs of sub_1800CE560 @ 0x1800CE560
 * Callers:
 *     sub_180006D10 @ 0x180006D10 (sub_180006D10.c)
 *     sub_1800CE3AC @ 0x1800CE3AC (sub_1800CE3AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE560(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F3580;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
