/*
 * XREFs of sub_18010A260 @ 0x18010A260
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_18010C740 @ 0x18010C740 (sub_18010C740.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_1801618C0 @ 0x1801618C0 (sub_1801618C0.c)
 *     sub_1801618D0 @ 0x1801618D0 (sub_1801618D0.c)
 *     sub_1801618E0 @ 0x1801618E0 (sub_1801618E0.c)
 *     sub_1801618F0 @ 0x1801618F0 (sub_1801618F0.c)
 *     sub_180161900 @ 0x180161900 (sub_180161900.c)
 *     sub_180161910 @ 0x180161910 (sub_180161910.c)
 *     sub_180161920 @ 0x180161920 (sub_180161920.c)
 *     sub_180161930 @ 0x180161930 (sub_180161930.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801088C0 @ 0x1801088C0 (sub_1801088C0.c)
 *     sub_18010A37C @ 0x18010A37C (sub_18010A37C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A260(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  __int64 *v10; // r8
  __int64 v11; // r9
  int v12; // esi
  __int64 (__fastcall *v14)(__int64); // rdi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v5, &stru_1805EED80) )
  {
    if ( sub_180095C50(v8, v7) || (a1 += 8LL, sub_180095C50(v9, &xmmword_18060B120)) )
    {
      *v10 = a1;
      v12 = 0;
    }
    else
    {
      v12 = sub_18010A37C(a1 + 8, v11);
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v12;
  }
  *v6 = a1;
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v14 == sub_1801088C0 )
    sub_1801088C0(a1);
  else
    v14(a1);
  return 0;
}
