/*
 * XREFs of sub_18012EE8C @ 0x18012EE8C
 * Callers:
 *     sub_18012EE80 @ 0x18012EE80 (sub_18012EE80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012EE8C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // rcx
  int v9; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &dword_1805EED60) )
    {
      *v7 = a1;
    }
    else
    {
      if ( sub_180095C50(v6, &dword_1805F6828) )
      {
        *v7 = a1;
        v9 = 0;
LABEL_6:
        if ( v9 < 0 )
          return (unsigned int)v9;
        goto LABEL_10;
      }
      if ( !sub_180095C50(v8, dword_180613330) )
      {
        v9 = -2147467262;
        goto LABEL_6;
      }
      *v7 = a1 + 24;
    }
    v9 = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
