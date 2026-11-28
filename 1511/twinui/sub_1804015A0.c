/*
 * XREFs of sub_1804015A0 @ 0x1804015A0
 * Callers:
 *     sub_180167AA0 @ 0x180167AA0 (sub_180167AA0.c)
 *     sub_180167AB0 @ 0x180167AB0 (sub_180167AB0.c)
 *     sub_180167AC0 @ 0x180167AC0 (sub_180167AC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804015A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 88LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
