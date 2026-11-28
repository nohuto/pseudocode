/*
 * XREFs of sub_180116F0C @ 0x180116F0C
 * Callers:
 *     sub_180116F00 @ 0x180116F00 (sub_180116F00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116F0C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rdi
  _DWORD *v11; // r9
  int v12; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v9 = a1;
      v12 = 0;
    }
    else
    {
      v10 = a1 + 8;
      if ( sub_180095C50(v8, &xmmword_18060C6E8) )
      {
        *v9 = v10;
        v12 = 0;
      }
      else
      {
        v12 = sub_180116C80(v10 + 8, v11);
      }
      if ( v12 < 0 )
        return (unsigned int)v12;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v12;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
