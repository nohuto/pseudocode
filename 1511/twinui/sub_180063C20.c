/*
 * XREFs of sub_180063C20 @ 0x180063C20
 * Callers:
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180115F90 @ 0x180115F90 (sub_180115F90.c)
 *     sub_180166F80 @ 0x180166F80 (sub_180166F80.c)
 *     sub_180166F90 @ 0x180166F90 (sub_180166F90.c)
 * Callees:
 *     sub_180061520 @ 0x180061520 (sub_180061520.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063C20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 216LL);
      if ( v3 == sub_180061520 )
        sub_180061520((void *)a1, 1);
      else
        v3((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
