/*
 * XREFs of sub_180115AB0 @ 0x180115AB0
 * Callers:
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_1801158D4 @ 0x1801158D4 (sub_1801158D4.c)
 *     sub_180166EA0 @ 0x180166EA0 (sub_180166EA0.c)
 *     sub_180166EB0 @ 0x180166EB0 (sub_180166EB0.c)
 *     sub_180166EC0 @ 0x180166EC0 (sub_180166EC0.c)
 * Callees:
 *     sub_1801161C0 @ 0x1801161C0 (sub_1801161C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115AB0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 25);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_1801161C0 )
        sub_1801161C0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
