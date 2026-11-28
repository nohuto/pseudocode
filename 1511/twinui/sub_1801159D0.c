/*
 * XREFs of sub_1801159D0 @ 0x1801159D0
 * Callers:
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180166E70 @ 0x180166E70 (sub_180166E70.c)
 *     sub_180166E80 @ 0x180166E80 (sub_180166E80.c)
 *     sub_180166E90 @ 0x180166E90 (sub_180166E90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801159D0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
  if ( sub_180095C50(v4, dword_18060C0E0) )
  {
    *v7 = a1;
    v10 = 0;
    goto LABEL_14;
  }
  v8 = a1 + 8;
  if ( sub_180095C50(v6, &dword_18060C0D0)
    || (v8 += 8LL, *v9 == -1239843535) && v9[1] == 1262491708 && v9[2] == -1976554604 && v9[3] == -566232730 )
  {
    *v7 = v8;
  }
  else
  {
    if ( *v9 != 149315515 || v9[1] != 1137266378 || v9[2] != -171348084 || v9[3] != 1589248938 )
    {
      v10 = -2147467262;
      goto LABEL_7;
    }
    *v7 = v8 + 8;
  }
  v10 = 0;
LABEL_7:
  if ( v10 >= 0 )
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
