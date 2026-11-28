/*
 * XREFs of sub_1800358A0 @ 0x1800358A0
 * Callers:
 *     sub_180035190 @ 0x180035190 (sub_180035190.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_1801670E0 @ 0x1801670E0 (sub_1801670E0.c)
 * Callees:
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800358A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 53);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 656LL);
      if ( (char *)v3 == (char *)sub_1800365C0 )
        sub_1800365C0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
