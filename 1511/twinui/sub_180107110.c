/*
 * XREFs of sub_180107110 @ 0x180107110
 * Callers:
 *     sub_1801399AC @ 0x1801399AC (sub_1801399AC.c)
 *     sub_180170160 @ 0x180170160 (sub_180170160.c)
 *     sub_180170170 @ 0x180170170 (sub_180170170.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107110(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 84));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
