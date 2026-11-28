/*
 * XREFs of sub_18010A690 @ 0x18010A690
 * Callers:
 *     sub_18013A8E0 @ 0x18013A8E0 (sub_18013A8E0.c)
 *     sub_18013A96C @ 0x18013A96C (sub_18013A96C.c)
 *     sub_18016F5E0 @ 0x18016F5E0 (sub_18016F5E0.c)
 *     sub_18016F5F0 @ 0x18016F5F0 (sub_18016F5F0.c)
 *     sub_18016F600 @ 0x18016F600 (sub_18016F600.c)
 *     sub_18016F610 @ 0x18016F610 (sub_18016F610.c)
 *     sub_18016F620 @ 0x18016F620 (sub_18016F620.c)
 *     sub_18016F630 @ 0x18016F630 (sub_18016F630.c)
 *     sub_18016F640 @ 0x18016F640 (sub_18016F640.c)
 *     sub_18016F650 @ 0x18016F650 (sub_18016F650.c)
 *     sub_18016F660 @ 0x18016F660 (sub_18016F660.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010A78C @ 0x18010A78C (sub_18010A78C.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A690(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  __int64 v8; // r11
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v5, &dword_1805EED50) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180117E80(a1 + 32);
    }
    if ( v9 >= 0 || (v9 = sub_18010A78C(a1 + 80, v8), v9 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v9;
}
