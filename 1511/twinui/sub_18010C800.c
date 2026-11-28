/*
 * XREFs of sub_18010C800 @ 0x18010C800
 * Callers:
 *     sub_180101820 @ 0x180101820 (sub_180101820.c)
 *     sub_1801018AC @ 0x1801018AC (sub_1801018AC.c)
 *     sub_180160450 @ 0x180160450 (sub_180160450.c)
 *     sub_180160460 @ 0x180160460 (sub_180160460.c)
 *     sub_180160470 @ 0x180160470 (sub_180160470.c)
 *     sub_180160480 @ 0x180160480 (sub_180160480.c)
 *     sub_180160490 @ 0x180160490 (sub_180160490.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010C800(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  __int64 v11; // rdi
  _DWORD *v12; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) )
  {
    *v6 = a1;
    v8 = 0;
  }
  else
  {
    v8 = sub_180117E80(a1 + 32);
  }
  if ( v8 >= 0 )
    goto LABEL_11;
  v9 = a1 + 80;
  if ( sub_180095C50(v7, &xmmword_18060B348) )
  {
    *v6 = v9;
    v8 = 0;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  v11 = v9 + 8;
  if ( sub_180095C50(v10, &dword_18060B160) )
  {
    *v6 = v11;
    v8 = 0;
  }
  else
  {
    v8 = sub_180096AA0(v11 + 8, v12, v6);
  }
  if ( v8 >= 0 )
    goto LABEL_11;
  return (unsigned int)v8;
}
