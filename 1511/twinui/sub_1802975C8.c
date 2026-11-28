/*
 * XREFs of sub_1802975C8 @ 0x1802975C8
 * Callers:
 *     sub_180297700 @ 0x180297700 (sub_180297700.c)
 *     sub_1802993C0 @ 0x1802993C0 (sub_1802993C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FB5E0 @ 0x1801FB5E0 (sub_1801FB5E0.c)
 */

__int64 __fastcall sub_1802975C8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &xmmword_1806AF660) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_1801FB5E0(a1 + 8, v8);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
