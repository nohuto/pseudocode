/*
 * XREFs of sub_180123820 @ 0x180123820
 * Callers:
 *     sub_180165B30 @ 0x180165B30 (sub_180165B30.c)
 *     sub_180165B40 @ 0x180165B40 (sub_180165B40.c)
 *     sub_180165B50 @ 0x180165B50 (sub_180165B50.c)
 *     sub_180165B60 @ 0x180165B60 (sub_180165B60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DF0FC @ 0x1801DF0FC (sub_1801DF0FC.c)
 */

__int64 __fastcall sub_180123820(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  _DWORD *v9; // rcx
  _DWORD *v10; // r9
  int v11; // esi
  __int64 v13; // r9

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) )
    goto LABEL_8;
  v8 = a1 + 16;
  if ( sub_180095C50(v6, dword_180610928) )
  {
    *v7 = v8;
    v11 = 0;
    goto LABEL_10;
  }
  if ( (a1 = v8 + 8, *v10 == 1593280783) && v10[1] == 1113141659 && v10[2] == -449441907 && v10[3] == -837416449
    || (a1 += 8LL, sub_180095C50(v9, &dword_18060B150)) )
  {
LABEL_8:
    *v7 = a1;
    v11 = 0;
  }
  else
  {
    v11 = sub_1801DF0FC(a1 + 8, v13);
  }
  if ( v11 >= 0 )
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v11;
}
