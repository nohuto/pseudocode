/*
 * XREFs of sub_18012D0D0 @ 0x18012D0D0
 * Callers:
 *     sub_1801666D0 @ 0x1801666D0 (sub_1801666D0.c)
 *     sub_1801666E0 @ 0x1801666E0 (sub_1801666E0.c)
 *     sub_1801666F0 @ 0x1801666F0 (sub_1801666F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012D0D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rdi
  _DWORD *v9; // r9
  int v10; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) )
    goto LABEL_15;
  v8 = a1 + 16;
  if ( sub_180095C50(v6, dword_180612D28) )
  {
    *v7 = v8;
    v10 = 0;
    goto LABEL_9;
  }
  a1 = v8 + 8;
  if ( *v9 == 2119596781 && v9[1] == 1255445234 && v9[2] == -380925506 && v9[3] == -278074231 )
  {
LABEL_15:
    *v7 = a1;
  }
  else
  {
    if ( *v9 != -531392867 || v9[1] != 1210966141 || v9[2] != -787006546 || v9[3] != -1376707600 )
    {
      v10 = -2147467262;
      goto LABEL_7;
    }
    *v7 = a1 + 8;
  }
  v10 = 0;
LABEL_7:
  if ( v10 >= 0 )
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
