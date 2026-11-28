/*
 * XREFs of sub_18020FC20 @ 0x18020FC20
 * Callers:
 *     sub_18015CEE0 @ 0x18015CEE0 (sub_18015CEE0.c)
 *     sub_18015CEF0 @ 0x18015CEF0 (sub_18015CEF0.c)
 *     sub_18015CF00 @ 0x18015CF00 (sub_18015CF00.c)
 *     sub_18015CF10 @ 0x18015CF10 (sub_18015CF10.c)
 *     sub_18015CF20 @ 0x18015CF20 (sub_18015CF20.c)
 *     sub_18015CF30 @ 0x18015CF30 (sub_18015CF30.c)
 *     sub_18015CF40 @ 0x18015CF40 (sub_18015CF40.c)
 *     sub_18015CF50 @ 0x18015CF50 (sub_18015CF50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020FC20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 29);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
