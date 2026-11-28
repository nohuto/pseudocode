/*
 * XREFs of sub_1801DDA40 @ 0x1801DDA40
 * Callers:
 *     sub_180160BF0 @ 0x180160BF0 (sub_180160BF0.c)
 *     sub_180160C00 @ 0x180160C00 (sub_180160C00.c)
 *     sub_180160C10 @ 0x180160C10 (sub_180160C10.c)
 *     sub_180160C20 @ 0x180160C20 (sub_180160C20.c)
 *     sub_180160C30 @ 0x180160C30 (sub_180160C30.c)
 *     sub_180160C40 @ 0x180160C40 (sub_180160C40.c)
 *     sub_180160C50 @ 0x180160C50 (sub_180160C50.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800971A0 @ 0x1800971A0 (sub_1800971A0.c)
 *     sub_1800A4F10 @ 0x1800A4F10 (sub_1800A4F10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DDA40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 *v9; // r8
  int v10; // esi
  _DWORD *v11; // r9
  __int64 (__fastcall *v12)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, &stru_1805EED80) )
  {
    *v6 = a1;
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v12 == sub_1800A4F10 )
      sub_1800A4F10(a1);
    else
      v12(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v7, &xmmword_1805EF1D0) || (a1 += 8LL, sub_180095C50(v8, &dword_1805EF1E0)) )
    {
      *v9 = a1;
      v10 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      return (unsigned int)v10;
    }
    v10 = sub_1800971A0(a1 + 8, v11);
    if ( v10 >= 0 )
      goto LABEL_7;
  }
  return (unsigned int)v10;
}
