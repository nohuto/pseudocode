/*
 * XREFs of sub_18010B668 @ 0x18010B668
 * Callers:
 *     sub_18010B9D0 @ 0x18010B9D0 (sub_18010B9D0.c)
 *     sub_1801427B0 @ 0x1801427B0 (sub_1801427B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DDC30 @ 0x1801DDC30 (sub_1801DDC30.c)
 */

__int64 __fastcall sub_18010B668(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  void (__fastcall *v7)(__int64); // rdi
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  int v12; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &xmmword_1806108D8) || (a1 += 8LL, sub_180095C50(v9, &dword_1805EF1E0)) )
    {
      *v10 = a1;
      v12 = 0;
    }
    else
    {
      v12 = sub_1801DDC30(a1 + 8, v11);
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 8LL))(*v10);
    return (unsigned int)v12;
  }
  *v5 = a1;
  v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v7 == (char *)sub_18010B730 )
    sub_18010B730(a1);
  else
    v7(a1);
  return 0LL;
}
