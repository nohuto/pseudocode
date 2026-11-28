/*
 * XREFs of sub_180106E3C @ 0x180106E3C
 * Callers:
 *     sub_180106E30 @ 0x180106E30 (sub_180106E30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106E3C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  _DWORD *v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v7 = a1;
    }
    else
    {
      v8 = a1 + 16;
      if ( sub_180095C50(v6, &stru_18060B0F0) )
      {
        *v7 = v8;
        v10 = 0;
        goto LABEL_9;
      }
      if ( *v9 != 1834041537 || v9[1] != 298742838 || v9[2] != -1442827136 || v9[3] != -100048896 )
      {
        v10 = -2147467262;
        goto LABEL_6;
      }
      *v7 = v8 + 8;
    }
    v10 = 0;
LABEL_6:
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
