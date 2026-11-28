/*
 * XREFs of sub_1801DDD90 @ 0x1801DDD90
 * Callers:
 *     sub_180161840 @ 0x180161840 (sub_180161840.c)
 *     sub_180161850 @ 0x180161850 (sub_180161850.c)
 *     sub_180161860 @ 0x180161860 (sub_180161860.c)
 *     sub_180161870 @ 0x180161870 (sub_180161870.c)
 *     sub_180161880 @ 0x180161880 (sub_180161880.c)
 *     sub_180161890 @ 0x180161890 (sub_180161890.c)
 *     sub_1801618A0 @ 0x1801618A0 (sub_1801618A0.c)
 *     sub_1801618B0 @ 0x1801618B0 (sub_1801618B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1801088C0 @ 0x1801088C0 (sub_1801088C0.c)
 *     sub_18010A37C @ 0x18010A37C (sub_18010A37C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DDD90(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  __int64 *v10; // r8
  int v11; // esi
  _DWORD *v12; // r9
  __int64 (__fastcall *v13)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, &stru_1805EED80) )
  {
    *v6 = a1;
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v13 == sub_1801088C0 )
      sub_1801088C0(a1);
    else
      v13(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v8, v7) || (a1 += 8LL, sub_180095C50(v9, &xmmword_18060B120)) )
    {
      *v10 = a1;
      v11 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)v11;
    }
    v11 = sub_18010A37C(a1 + 8, v12, v10);
    if ( v11 >= 0 )
      goto LABEL_7;
  }
  return (unsigned int)v11;
}
