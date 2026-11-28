/*
 * XREFs of sub_180116964 @ 0x180116964
 * Callers:
 *     sub_180007744 @ 0x180007744 (sub_180007744.c)
 *     sub_18002969C @ 0x18002969C (sub_18002969C.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_18002D09C @ 0x18002D09C (sub_18002D09C.c)
 *     sub_180116760 @ 0x180116760 (sub_180116760.c)
 *     sub_180116834 @ 0x180116834 (sub_180116834.c)
 *     sub_1801168CC @ 0x1801168CC (sub_1801168CC.c)
 *     sub_1803E8C38 @ 0x1803E8C38 (sub_1803E8C38.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116964(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18060C6B0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
