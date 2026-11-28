/*
 * XREFs of sub_1801E7678 @ 0x1801E7678
 * Callers:
 *     sub_1801E8690 @ 0x1801E8690 (sub_1801E8690.c)
 *     sub_1801E8970 @ 0x1801E8970 (sub_1801E8970.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E7678(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  int v9; // esi
  int *v10; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &stru_18061F230) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EF1E0)) )
    {
      *v8 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180121310(a1 + 8, v10, v8);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v9;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
