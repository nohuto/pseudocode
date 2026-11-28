/*
 * XREFs of sub_18005A330 @ 0x18005A330
 * Callers:
 *     sub_180059A44 @ 0x180059A44 (sub_180059A44.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_1801706F0 @ 0x1801706F0 (sub_1801706F0.c)
 *     sub_180170700 @ 0x180170700 (sub_180170700.c)
 * Callees:
 *     sub_18005A480 @ 0x18005A480 (sub_18005A480.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A330(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_18005A480 )
        sub_18005A480(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
