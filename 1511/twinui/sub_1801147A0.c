/*
 * XREFs of sub_1801147A0 @ 0x1801147A0
 * Callers:
 *     sub_1801145D8 @ 0x1801145D8 (sub_1801145D8.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_180143650 @ 0x180143650 (sub_180143650.c)
 *     sub_180166920 @ 0x180166920 (sub_180166920.c)
 *     sub_180166930 @ 0x180166930 (sub_180166930.c)
 * Callees:
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801147A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 33);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 88LL);
      if ( (char *)v3 == (char *)sub_180114E20 )
        sub_180114E20(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
