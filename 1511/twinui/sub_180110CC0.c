/*
 * XREFs of sub_180110CC0 @ 0x180110CC0
 * Callers:
 *     sub_180029D98 @ 0x180029D98 (sub_180029D98.c)
 *     sub_180166840 @ 0x180166840 (sub_180166840.c)
 *     sub_180166850 @ 0x180166850 (sub_180166850.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110CC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // rcx
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &stru_18060BA00) || (a1 += 8LL, sub_180095C50(v6, dword_18060BA10)) )
  {
    *v7 = a1;
    v9 = 0;
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  if ( sub_180095C50(v8, dword_18060BA20) )
  {
    v9 = 0;
    *v7 = a1 + 8;
  }
  else
  {
    v9 = -2147467262;
  }
  if ( v9 >= 0 )
    goto LABEL_9;
  return (unsigned int)v9;
}
