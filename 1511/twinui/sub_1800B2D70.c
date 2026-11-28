/*
 * XREFs of sub_1800B2D70 @ 0x1800B2D70
 * Callers:
 *     sub_1800B23DC @ 0x1800B23DC (sub_1800B23DC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180162D40 @ 0x180162D40 (sub_180162D40.c)
 *     sub_180162D50 @ 0x180162D50 (sub_180162D50.c)
 *     sub_180162D60 @ 0x180162D60 (sub_180162D60.c)
 *     sub_180162D70 @ 0x180162D70 (sub_180162D70.c)
 *     sub_180162D80 @ 0x180162D80 (sub_180162D80.c)
 * Callees:
 *     sub_1800F8B00 @ 0x1800F8B00 (sub_1800F8B00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2D70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 33);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL);
      if ( (char *)v3 == (char *)sub_1800F8B00 )
        sub_1800F8B00(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
