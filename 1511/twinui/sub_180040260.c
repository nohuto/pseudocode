/*
 * XREFs of sub_180040260 @ 0x180040260
 * Callers:
 *     sub_18003FBB0 @ 0x18003FBB0 (sub_18003FBB0.c)
 *     sub_18016E030 @ 0x18016E030 (sub_18016E030.c)
 *     sub_18016E040 @ 0x18016E040 (sub_18016E040.c)
 *     sub_18016E050 @ 0x18016E050 (sub_18016E050.c)
 *     sub_18016E060 @ 0x18016E060 (sub_18016E060.c)
 * Callees:
 *     sub_1800402E0 @ 0x1800402E0 (sub_1800402E0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180040260(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_180117F00(a1, v5);
    if ( v6 >= 0 || (v6 = sub_1800402E0(a1 + 16), v6 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
