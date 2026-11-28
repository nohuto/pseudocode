/*
 * XREFs of sub_180206F84 @ 0x180206F84
 * Callers:
 *     sub_1802082F4 @ 0x1802082F4 (sub_1802082F4.c)
 *     sub_18020F4D0 @ 0x18020F4D0 (sub_18020F4D0.c)
 *     sub_18020F4E0 @ 0x18020F4E0 (sub_18020F4E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BBE0 @ 0x18020BBE0 (sub_18020BBE0.c)
 */

__int64 __fastcall sub_180206F84(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  int v9; // esi
  __int64 v10; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &stru_1806AA1C8) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EF1E0)) )
    {
      *v8 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_18020BBE0(a1 + 8, v10);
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
