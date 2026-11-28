/*
 * XREFs of sub_180405E94 @ 0x180405E94
 * Callers:
 *     sub_180248F10 @ 0x180248F10 (sub_180248F10.c)
 *     sub_180249930 @ 0x180249930 (sub_180249930.c)
 *     sub_18025F890 @ 0x18025F890 (sub_18025F890.c)
 *     sub_18025FC30 @ 0x18025FC30 (sub_18025FC30.c)
 *     sub_180403F64 @ 0x180403F64 (sub_180403F64.c)
 *     sub_180416920 @ 0x180416920 (sub_180416920.c)
 *     sub_180418CD0 @ 0x180418CD0 (sub_180418CD0.c)
 *     sub_18041AA70 @ 0x18041AA70 (sub_18041AA70.c)
 *     sub_18047C400 @ 0x18047C400 (sub_18047C400.c)
 *     sub_18047D1A0 @ 0x18047D1A0 (sub_18047D1A0.c)
 *     sub_180483C10 @ 0x180483C10 (sub_180483C10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180405E94(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
