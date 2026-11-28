/*
 * XREFs of sub_18004A30C @ 0x18004A30C
 * Callers:
 *     sub_180095440 @ 0x180095440 (sub_180095440.c)
 *     sub_1803F6770 @ 0x1803F6770 (sub_1803F6770.c)
 *     sub_1803F68F0 @ 0x1803F68F0 (sub_1803F68F0.c)
 *     sub_1803F6A00 @ 0x1803F6A00 (sub_1803F6A00.c)
 *     sub_1803F6BC0 @ 0x1803F6BC0 (sub_1803F6BC0.c)
 *     sub_1803F6C90 @ 0x1803F6C90 (sub_1803F6C90.c)
 *     sub_1803F6DE0 @ 0x1803F6DE0 (sub_1803F6DE0.c)
 *     sub_1803F6E90 @ 0x1803F6E90 (sub_1803F6E90.c)
 *     sub_1803F6F30 @ 0x1803F6F30 (sub_1803F6F30.c)
 *     sub_1803F7000 @ 0x1803F7000 (sub_1803F7000.c)
 *     sub_1803F70C0 @ 0x1803F70C0 (sub_1803F70C0.c)
 *     sub_1803F7188 @ 0x1803F7188 (sub_1803F7188.c)
 *     sub_1803F727C @ 0x1803F727C (sub_1803F727C.c)
 *     sub_1803F73C4 @ 0x1803F73C4 (sub_1803F73C4.c)
 *     sub_1803F74E0 @ 0x1803F74E0 (sub_1803F74E0.c)
 *     sub_1803F7640 @ 0x1803F7640 (sub_1803F7640.c)
 *     sub_1803F7710 @ 0x1803F7710 (sub_1803F7710.c)
 *     sub_1803F77E0 @ 0x1803F77E0 (sub_1803F77E0.c)
 *     sub_1803F7890 @ 0x1803F7890 (sub_1803F7890.c)
 *     sub_1803F7940 @ 0x1803F7940 (sub_1803F7940.c)
 *     sub_1803F79D0 @ 0x1803F79D0 (sub_1803F79D0.c)
 *     sub_1803F7AC0 @ 0x1803F7AC0 (sub_1803F7AC0.c)
 *     sub_1803F7B90 @ 0x1803F7B90 (sub_1803F7B90.c)
 *     sub_1803F7C60 @ 0x1803F7C60 (sub_1803F7C60.c)
 * Callees:
 *     sub_180095FA0 @ 0x180095FA0 (sub_180095FA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A30C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(_QWORD); // rbp
  int v5; // eax

  v3 = 0;
  *a3 = 0LL;
  v4 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 24LL);
  if ( v4 == sub_180095FA0 )
    v5 = sub_180095FA0(*(_QWORD *)(a1 + 88));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *))v4)(*(_QWORD *)(a1 + 88), a2, a3);
  if ( v5 < 0 )
    return (unsigned int)-2147220991;
  return v3;
}
