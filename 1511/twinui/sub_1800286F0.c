/*
 * XREFs of sub_1800286F0 @ 0x1800286F0
 * Callers:
 *     sub_1800285D4 @ 0x1800285D4 (sub_1800285D4.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_180166BC0 @ 0x180166BC0 (sub_180166BC0.c)
 *     sub_180166BD0 @ 0x180166BD0 (sub_180166BD0.c)
 *     sub_180166BE0 @ 0x180166BE0 (sub_180166BE0.c)
 *     sub_180166BF0 @ 0x180166BF0 (sub_180166BF0.c)
 *     sub_180166C00 @ 0x180166C00 (sub_180166C00.c)
 * Callees:
 *     sub_180028940 @ 0x180028940 (sub_180028940.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800286F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 39);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL);
      if ( (char *)v3 == (char *)sub_180028940 )
        sub_180028940(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
