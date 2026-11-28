/*
 * XREFs of sub_1801065DC @ 0x1801065DC
 * Callers:
 *     sub_1801065D0 @ 0x1801065D0 (sub_1801065D0.c)
 *     sub_18013E58C @ 0x18013E58C (sub_18013E58C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010CA38 @ 0x18010CA38 (sub_18010CA38.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801065DC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v7 = a1;
    }
    else if ( sub_180095C50(v6, &stru_18060B0F0) )
    {
      *v7 = v9;
    }
    else
    {
      if ( *v8 != 1834041537 || v8[1] != 298742838 || v8[2] != -1442827136 || v8[3] != -100048896 )
      {
        v10 = -2147467262;
        goto LABEL_6;
      }
      *v7 = v9 + 8;
    }
    v10 = 0;
LABEL_6:
    if ( v10 < 0 )
    {
      v11 = a1 + 80;
      if ( sub_180095C50(v8, dword_18060B988) )
      {
        *v7 = v11;
        v10 = 0;
      }
      else
      {
        v10 = sub_18010CA38(v11 + 8, v12);
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
