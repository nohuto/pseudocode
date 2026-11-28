/*
 * XREFs of sub_180400CA4 @ 0x180400CA4
 * Callers:
 *     sub_180401590 @ 0x180401590 (sub_180401590.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180401198 @ 0x180401198 (sub_180401198.c)
 */

__int64 __fastcall sub_180400CA4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806C7A70) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180401198(a1 + 8, v7);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
