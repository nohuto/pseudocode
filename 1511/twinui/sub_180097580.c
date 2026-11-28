/*
 * XREFs of sub_180097580 @ 0x180097580
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18013D590 @ 0x18013D590 (sub_18013D590.c)
 *     sub_18013D61C @ 0x18013D61C (sub_18013D61C.c)
 *     sub_18016E140 @ 0x18016E140 (sub_18016E140.c)
 *     sub_18016E150 @ 0x18016E150 (sub_18016E150.c)
 *     sub_18016E160 @ 0x18016E160 (sub_18016E160.c)
 *     sub_18016E170 @ 0x18016E170 (sub_18016E170.c)
 *     sub_18016E180 @ 0x18016E180 (sub_18016E180.c)
 *     sub_18016E190 @ 0x18016E190 (sub_18016E190.c)
 *     sub_18016E1A0 @ 0x18016E1A0 (sub_18016E1A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180099180 @ 0x180099180 (sub_180099180.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097580(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  int v6; // ebx
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  __int64 v9; // rdi
  __int64 v10; // r11

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5);
    if ( v6 < 0 )
      v6 = sub_180117E80(a1 + 32);
    if ( v6 < 0 )
    {
      v9 = a1 + 80;
      if ( sub_180095C50(v8, &stru_1805EED20) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        v6 = sub_180099180(v9 + 8, v10);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
