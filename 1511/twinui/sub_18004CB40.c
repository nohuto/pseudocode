/*
 * XREFs of sub_18004CB40 @ 0x18004CB40
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_180162BF0 @ 0x180162BF0 (sub_180162BF0.c)
 *     sub_180162C00 @ 0x180162C00 (sub_180162C00.c)
 *     sub_180162C10 @ 0x180162C10 (sub_180162C10.c)
 *     sub_1801E39E4 @ 0x1801E39E4 (sub_1801E39E4.c)
 *     sub_1802CE260 @ 0x1802CE260 (sub_1802CE260.c)
 * Callees:
 *     sub_18004D5D0 @ 0x18004D5D0 (sub_18004D5D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004CB40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_18004D5D0 )
        sub_18004D5D0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
