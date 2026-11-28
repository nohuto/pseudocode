/*
 * XREFs of sub_1804FCD30 @ 0x1804FCD30
 * Callers:
 *     sub_18016E840 @ 0x18016E840 (sub_18016E840.c)
 *     sub_18016E850 @ 0x18016E850 (sub_18016E850.c)
 *     sub_1804FC0E4 @ 0x1804FC0E4 (sub_1804FC0E4.c)
 *     sub_1804FC6DC @ 0x1804FC6DC (sub_1804FC6DC.c)
 *     sub_1804FCDC0 @ 0x1804FCDC0 (sub_1804FCDC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804FCD30(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 4);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 4, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
