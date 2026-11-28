/*
 * XREFs of sub_1802605B4 @ 0x1802605B4
 * Callers:
 *     sub_18026113C @ 0x18026113C (sub_18026113C.c)
 *     sub_1802641A0 @ 0x1802641A0 (sub_1802641A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FB5E0 @ 0x1801FB5E0 (sub_1801FB5E0.c)
 *     sub_180262654 @ 0x180262654 (sub_180262654.c)
 */

__int64 __fastcall sub_1802605B4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  int v9; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v5, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, &xmmword_1806B0360) )
    {
      *v8 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180262654(a1 + 8, a2);
      if ( v9 >= 0 )
        goto LABEL_8;
      v9 = sub_1801FB5E0(a1 + 24, a2);
    }
    if ( v9 < 0 )
      return (unsigned int)v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v9;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
