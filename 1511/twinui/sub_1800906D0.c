/*
 * XREFs of sub_1800906D0 @ 0x1800906D0
 * Callers:
 *     sub_18002BB88 @ 0x18002BB88 (sub_18002BB88.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180167770 @ 0x180167770 (sub_180167770.c)
 * Callees:
 *     sub_180088EE0 @ 0x180088EE0 (sub_180088EE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800906D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 53);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 656LL);
      if ( v3 == sub_180088EE0 )
        sub_180088EE0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
