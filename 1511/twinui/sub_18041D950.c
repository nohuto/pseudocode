/*
 * XREFs of sub_18041D950 @ 0x18041D950
 * Callers:
 *     sub_18015E560 @ 0x18015E560 (sub_18015E560.c)
 *     sub_1801688C0 @ 0x1801688C0 (sub_1801688C0.c)
 *     sub_180407CF8 @ 0x180407CF8 (sub_180407CF8.c)
 *     sub_180407E0C @ 0x180407E0C (sub_180407E0C.c)
 *     sub_180407E68 @ 0x180407E68 (sub_180407E68.c)
 *     sub_180407EC4 @ 0x180407EC4 (sub_180407EC4.c)
 *     sub_180407F20 @ 0x180407F20 (sub_180407F20.c)
 *     sub_1804088A0 @ 0x1804088A0 (sub_1804088A0.c)
 *     sub_18041BD64 @ 0x18041BD64 (sub_18041BD64.c)
 *     sub_18041DC60 @ 0x18041DC60 (sub_18041DC60.c)
 *     sub_1804290E8 @ 0x1804290E8 (sub_1804290E8.c)
 *     sub_18042A9C8 @ 0x18042A9C8 (sub_18042A9C8.c)
 *     sub_1804796E8 @ 0x1804796E8 (sub_1804796E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041D950(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 80))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
