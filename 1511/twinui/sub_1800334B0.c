/*
 * XREFs of sub_1800334B0 @ 0x1800334B0
 * Callers:
 *     sub_180033260 @ 0x180033260 (sub_180033260.c)
 *     sub_180033314 @ 0x180033314 (sub_180033314.c)
 * Callees:
 *     sub_180033530 @ 0x180033530 (sub_180033530.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800334B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL);
      if ( (char *)v3 == (char *)sub_180033530 )
        sub_180033530(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
