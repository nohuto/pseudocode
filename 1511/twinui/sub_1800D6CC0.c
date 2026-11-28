/*
 * XREFs of sub_1800D6CC0 @ 0x1800D6CC0
 * Callers:
 *     sub_1800D6470 @ 0x1800D6470 (sub_1800D6470.c)
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     sub_1800D6E60 @ 0x1800D6E60 (sub_1800D6E60.c)
 *     sub_18016E430 @ 0x18016E430 (sub_18016E430.c)
 *     sub_18016E440 @ 0x18016E440 (sub_18016E440.c)
 *     sub_18016E450 @ 0x18016E450 (sub_18016E450.c)
 *     sub_18016E460 @ 0x18016E460 (sub_18016E460.c)
 *     sub_18016E470 @ 0x18016E470 (sub_18016E470.c)
 *     sub_18016E480 @ 0x18016E480 (sub_18016E480.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800D6DB8 @ 0x1800D6DB8 (sub_1800D6DB8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D6CC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r11
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117E80(a1 + 16);
    }
    if ( v8 >= 0 || (v8 = sub_1800D6DB8(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
