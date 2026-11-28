/*
 * XREFs of sub_1801FA3DC @ 0x1801FA3DC
 * Callers:
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1801FCD34 @ 0x1801FCD34 (sub_1801FCD34.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 *     sub_18041566C @ 0x18041566C (sub_18041566C.c)
 *     sub_180415829 @ 0x180415829 (sub_180415829.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FA3DC(int *a1)
{
  if ( a1[2] >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, 0LL, 0LL, 0LL);
    CoReleaseMarshalData(*(LPSTREAM *)a1);
  }
  return sub_1800CE624((__int64 *)a1);
}
