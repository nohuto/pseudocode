/*
 * XREFs of sub_180054E30 @ 0x180054E30
 * Callers:
 *     sub_18004A068 @ 0x18004A068 (sub_18004A068.c)
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_180054D70 @ 0x180054D70 (sub_180054D70.c)
 *     sub_18016E8E0 @ 0x18016E8E0 (sub_18016E8E0.c)
 *     sub_1801E4560 @ 0x1801E4560 (sub_1801E4560.c)
 *     sub_1804FD3F0 @ 0x1804FD3F0 (sub_1804FD3F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180054E30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
