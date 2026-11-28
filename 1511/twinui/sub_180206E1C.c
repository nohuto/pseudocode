/*
 * XREFs of sub_180206E1C @ 0x180206E1C
 * Callers:
 *     sub_18020F210 @ 0x18020F210 (sub_18020F210.c)
 *     sub_180215190 @ 0x180215190 (sub_180215190.c)
 *     sub_180569C1C @ 0x180569C1C (sub_180569C1C.c)
 *     sub_180597D40 @ 0x180597D40 (sub_180597D40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BA24 @ 0x18020BA24 (sub_18020BA24.c)
 */

__int64 __fastcall sub_180206E1C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &xmmword_1806AA618) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_18020BA24(a1 + 8, v8);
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
