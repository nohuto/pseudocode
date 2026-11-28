/*
 * XREFs of sub_1804BF2B8 @ 0x1804BF2B8
 * Callers:
 *     sub_1804BFAC4 @ 0x1804BFAC4 (sub_1804BFAC4.c)
 *     sub_1804C1860 @ 0x1804C1860 (sub_1804C1860.c)
 *     sub_1804C1BB0 @ 0x1804C1BB0 (sub_1804C1BB0.c)
 *     sub_1804C2A00 @ 0x1804C2A00 (sub_1804C2A00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C11FC @ 0x1804C11FC (sub_1804C11FC.c)
 */

__int64 __fastcall sub_1804BF2B8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi
  __int64 v9; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &stru_1806AC830) || (a1 += 8LL, sub_180095C50(v6, dword_1806D1D20)) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_1804C11FC(a1 + 8, v9);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
