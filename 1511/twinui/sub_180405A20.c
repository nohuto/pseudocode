/*
 * XREFs of sub_180405A20 @ 0x180405A20
 * Callers:
 *     sub_1804138B0 @ 0x1804138B0 (sub_1804138B0.c)
 *     sub_18041D360 @ 0x18041D360 (sub_18041D360.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180412C88 @ 0x180412C88 (sub_180412C88.c)
 */

__int64 __fastcall sub_180405A20(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    if ( sub_180095C50(v6, &stru_18061F4B0) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180412C88(a1 + 8, v8);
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
