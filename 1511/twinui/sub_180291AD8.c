/*
 * XREFs of sub_180291AD8 @ 0x180291AD8
 * Callers:
 *     sub_180291B98 @ 0x180291B98 (sub_180291B98.c)
 *     sub_180291F10 @ 0x180291F10 (sub_180291F10.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180291D04 @ 0x180291D04 (sub_180291D04.c)
 */

__int64 __fastcall sub_180291AD8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // r11d
  int v10; // esi
  char v11; // r11

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &xmmword_1806AFAC0) )
    {
      *v7 = a1;
      v10 = v9;
    }
    else
    {
      v10 = sub_180291D04(a1 + 8, v8);
      if ( v10 < 0 || v11 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
