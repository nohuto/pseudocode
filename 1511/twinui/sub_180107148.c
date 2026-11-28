/*
 * XREFs of sub_180107148 @ 0x180107148
 * Callers:
 *     sub_180107100 @ 0x180107100 (sub_180107100.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107148(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  int v7; // esi

  *a3 = 0LL;
  v3 = a1;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return 0LL;
  }
  if ( sub_180095C50(a2, &dword_1805EED50) || (v3 += 32LL, sub_180095C50(v4, &stru_18060B0F0)) )
  {
    *v5 = v3;
LABEL_10:
    v7 = 0;
    goto LABEL_6;
  }
  if ( sub_180095C50(v6, &stru_1805EF450) )
  {
    *v5 = v3 + 8;
    goto LABEL_10;
  }
  v7 = -2147467262;
LABEL_6:
  if ( v7 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
  return (unsigned int)v7;
}
