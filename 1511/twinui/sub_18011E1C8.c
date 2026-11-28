/*
 * XREFs of sub_18011E1C8 @ 0x18011E1C8
 * Callers:
 *     sub_18000B950 @ 0x18000B950 (sub_18000B950.c)
 *     sub_18000D0C0 @ 0x18000D0C0 (sub_18000D0C0.c)
 *     sub_18000E110 @ 0x18000E110 (sub_18000E110.c)
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 *     sub_1800456B0 @ 0x1800456B0 (sub_1800456B0.c)
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800A29F4 @ 0x1800A29F4 (sub_1800A29F4.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1800ABD50 @ 0x1800ABD50 (sub_1800ABD50.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1800AC950 @ 0x1800AC950 (sub_1800AC950.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_1801093F0 @ 0x1801093F0 (sub_1801093F0.c)
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_180291260 @ 0x180291260 (sub_180291260.c)
 *     sub_180291340 @ 0x180291340 (sub_180291340.c)
 *     sub_180294440 @ 0x180294440 (sub_180294440.c)
 *     sub_180294AD0 @ 0x180294AD0 (sub_180294AD0.c)
 *     sub_180294DB0 @ 0x180294DB0 (sub_180294DB0.c)
 *     sub_180298B90 @ 0x180298B90 (sub_180298B90.c)
 *     sub_180299250 @ 0x180299250 (sub_180299250.c)
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 *     sub_18029E6A0 @ 0x18029E6A0 (sub_18029E6A0.c)
 *     sub_1802A24E0 @ 0x1802A24E0 (sub_1802A24E0.c)
 *     sub_1802A25C0 @ 0x1802A25C0 (sub_1802A25C0.c)
 *     sub_1802A45A8 @ 0x1802A45A8 (sub_1802A45A8.c)
 *     sub_1802A6800 @ 0x1802A6800 (sub_1802A6800.c)
 *     sub_1802A6940 @ 0x1802A6940 (sub_1802A6940.c)
 *     sub_1802A69E0 @ 0x1802A69E0 (sub_1802A69E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18011E1C8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (**a1)(a1, &unk_1805EF1A8, &v5) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v4) < 0 )
  {
    v1 = 0LL;
  }
  else
  {
    v1 = v4;
  }
  v2 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
