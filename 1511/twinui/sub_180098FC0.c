/*
 * XREFs of sub_180098FC0 @ 0x180098FC0
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 *     sub_1800B4770 @ 0x1800B4770 (sub_1800B4770.c)
 *     sub_1801705A0 @ 0x1801705A0 (sub_1801705A0.c)
 *     sub_1801705B0 @ 0x1801705B0 (sub_1801705B0.c)
 *     sub_1801705C0 @ 0x1801705C0 (sub_1801705C0.c)
 *     sub_1801705D0 @ 0x1801705D0 (sub_1801705D0.c)
 *     sub_1801705E0 @ 0x1801705E0 (sub_1801705E0.c)
 *     sub_1801E1388 @ 0x1801E1388 (sub_1801E1388.c)
 *     sub_1801E7CE0 @ 0x1801E7CE0 (sub_1801E7CE0.c)
 *     sub_180217F30 @ 0x180217F30 (sub_180217F30.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 * Callees:
 *     sub_180098E20 @ 0x180098E20 (sub_180098E20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098FC0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  _QWORD *(__fastcall *v5)(volatile signed __int64 *, char); // rdi

  v1 = *((_QWORD *)a1 + 19);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 19, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
    {
      v5 = *(_QWORD *(__fastcall **)(volatile signed __int64 *, char))(*a1 + 64);
      if ( (char *)v5 == (char *)sub_180098E20 )
        sub_180098E20(a1, 1);
      else
        v5(a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
