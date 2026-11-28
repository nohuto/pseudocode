/*
 * XREFs of sub_180207100 @ 0x180207100
 * Callers:
 *     sub_18020F370 @ 0x18020F370 (sub_18020F370.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BB6C @ 0x18020BB6C (sub_18020BB6C.c)
 */

__int64 __fastcall sub_180207100(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // rdi
  __int64 v10; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5, v4);
    if ( v6 < 0 )
    {
      v9 = a1 + 32;
      if ( sub_180095C50(v8, &stru_1805EF450) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        v6 = sub_18020BB6C(v9 + 8, v10);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
