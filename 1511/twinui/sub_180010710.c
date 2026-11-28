/*
 * XREFs of sub_180010710 @ 0x180010710
 * Callers:
 *     sub_18004360C @ 0x18004360C (sub_18004360C.c)
 *     sub_180162E10 @ 0x180162E10 (sub_180162E10.c)
 *     sub_180162E20 @ 0x180162E20 (sub_180162E20.c)
 *     sub_180162E30 @ 0x180162E30 (sub_180162E30.c)
 *     sub_180162E40 @ 0x180162E40 (sub_180162E40.c)
 * Callees:
 *     sub_1800436E0 @ 0x1800436E0 (sub_1800436E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180010710(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 31);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_1800436E0 )
        sub_1800436E0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
