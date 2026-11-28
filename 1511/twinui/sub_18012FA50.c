/*
 * XREFs of sub_18012FA50 @ 0x18012FA50
 * Callers:
 *     sub_18012F8C8 @ 0x18012F8C8 (sub_18012F8C8.c)
 *     sub_18012FA8C @ 0x18012FA8C (sub_18012FA8C.c)
 *     sub_1801605C0 @ 0x1801605C0 (sub_1801605C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012FA50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
