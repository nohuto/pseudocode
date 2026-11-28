/*
 * XREFs of sub_18012A1A0 @ 0x18012A1A0
 * Callers:
 *     sub_18012A040 @ 0x18012A040 (sub_18012A040.c)
 *     sub_18016F900 @ 0x18016F900 (sub_18016F900.c)
 *     sub_18016F910 @ 0x18016F910 (sub_18016F910.c)
 *     sub_18016F920 @ 0x18016F920 (sub_18016F920.c)
 *     sub_18016F930 @ 0x18016F930 (sub_18016F930.c)
 *     sub_18016F940 @ 0x18016F940 (sub_18016F940.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_18012A258 @ 0x18012A258 (sub_18012A258.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012A1A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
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
      v8 = sub_180117E80(a1 + 16, v7, v6);
    }
    if ( v8 >= 0 || (v8 = sub_18012A258(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
