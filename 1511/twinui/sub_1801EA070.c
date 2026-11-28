/*
 * XREFs of sub_1801EA070 @ 0x1801EA070
 * Callers:
 *     sub_1801EB540 @ 0x1801EB540 (sub_1801EB540.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EAC3C @ 0x1801EAC3C (sub_1801EAC3C.c)
 */

__int64 __fastcall sub_1801EA070(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  int v10; // esi
  __int64 v11; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, v6) || (a1 += 8LL, sub_180095C50(v8, &xmmword_1806A9118)) )
    {
      *v9 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_1801EAC3C(a1 + 8, v11);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
