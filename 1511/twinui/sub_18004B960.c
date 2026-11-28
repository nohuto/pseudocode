/*
 * XREFs of sub_18004B960 @ 0x18004B960
 * Callers:
 *     sub_1800043A0 @ 0x1800043A0 (sub_1800043A0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_180167020 @ 0x180167020 (sub_180167020.c)
 *     sub_180167030 @ 0x180167030 (sub_180167030.c)
 *     sub_180167040 @ 0x180167040 (sub_180167040.c)
 *     sub_180167050 @ 0x180167050 (sub_180167050.c)
 * Callees:
 *     sub_1800299A0 @ 0x1800299A0 (sub_1800299A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B960(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 27);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v3 == sub_1800299A0 )
        sub_1800299A0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
