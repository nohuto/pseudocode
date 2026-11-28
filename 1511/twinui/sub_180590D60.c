/*
 * XREFs of sub_180590D60 @ 0x180590D60
 * Callers:
 *     sub_180170820 @ 0x180170820 (sub_180170820.c)
 *     sub_180170830 @ 0x180170830 (sub_180170830.c)
 *     sub_180170840 @ 0x180170840 (sub_180170840.c)
 *     sub_180170850 @ 0x180170850 (sub_180170850.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180590D60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 21);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
