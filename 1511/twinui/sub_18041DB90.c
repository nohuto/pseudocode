/*
 * XREFs of sub_18041DB90 @ 0x18041DB90
 * Callers:
 *     sub_18015C1E0 @ 0x18015C1E0 (sub_18015C1E0.c)
 *     sub_18015C1F0 @ 0x18015C1F0 (sub_18015C1F0.c)
 *     sub_180165E50 @ 0x180165E50 (sub_180165E50.c)
 *     sub_180168980 @ 0x180168980 (sub_180168980.c)
 *     sub_180168990 @ 0x180168990 (sub_180168990.c)
 *     sub_1801689A0 @ 0x1801689A0 (sub_1801689A0.c)
 *     sub_1801FE7E0 @ 0x1801FE7E0 (sub_1801FE7E0.c)
 *     sub_18041D690 @ 0x18041D690 (sub_18041D690.c)
 *     sub_180466750 @ 0x180466750 (sub_180466750.c)
 *     sub_180501830 @ 0x180501830 (sub_180501830.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041DB90(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 21);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 21, v1 - 1, v1);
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
