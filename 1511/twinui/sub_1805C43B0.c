/*
 * XREFs of sub_1805C43B0 @ 0x1805C43B0
 * Callers:
 *     sub_1801719E0 @ 0x1801719E0 (sub_1801719E0.c)
 *     sub_1801719F0 @ 0x1801719F0 (sub_1801719F0.c)
 *     sub_180171A00 @ 0x180171A00 (sub_180171A00.c)
 *     sub_1805C4D98 @ 0x1805C4D98 (sub_1805C4D98.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C43B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 552LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
