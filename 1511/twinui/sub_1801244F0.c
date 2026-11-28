/*
 * XREFs of sub_1801244F0 @ 0x1801244F0
 * Callers:
 *     sub_1800F6B10 @ 0x1800F6B10 (sub_1800F6B10.c)
 *     sub_180124390 @ 0x180124390 (sub_180124390.c)
 *     sub_18016CE80 @ 0x18016CE80 (sub_18016CE80.c)
 *     sub_18016CE90 @ 0x18016CE90 (sub_18016CE90.c)
 *     sub_18016CEA0 @ 0x18016CEA0 (sub_18016CEA0.c)
 *     sub_18016CEB0 @ 0x18016CEB0 (sub_18016CEB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801244F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi
  __int64 v9; // rdi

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
    v8 = sub_180117E80(a1 + 16, v7, v6);
  }
  if ( v8 >= 0 )
    goto LABEL_14;
  v9 = a1 + 64;
  if ( *v7 == -761490325 && v7[1] == 1113214748 && v7[2] == -489399365 && v7[3] == 1016718054 )
  {
    *v6 = v9;
    v8 = 0;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  if ( *v7 == -266846957 && v7[1] == 1290502529 && v7[2] == -876366687 && v7[3] == -1324451201 )
  {
    v8 = 0;
    *v6 = v9 + 8;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
