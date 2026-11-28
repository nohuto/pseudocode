/*
 * XREFs of sub_1800F9AF0 @ 0x1800F9AF0
 * Callers:
 *     sub_18013BD70 @ 0x18013BD70 (sub_18013BD70.c)
 *     sub_18013BDFC @ 0x18013BDFC (sub_18013BDFC.c)
 *     sub_180161E70 @ 0x180161E70 (sub_180161E70.c)
 *     sub_180161E80 @ 0x180161E80 (sub_180161E80.c)
 *     sub_180161E90 @ 0x180161E90 (sub_180161E90.c)
 *     sub_180161EA0 @ 0x180161EA0 (sub_180161EA0.c)
 *     sub_180161EB0 @ 0x180161EB0 (sub_180161EB0.c)
 *     sub_180161EC0 @ 0x180161EC0 (sub_180161EC0.c)
 *     sub_180161ED0 @ 0x180161ED0 (sub_180161ED0.c)
 *     sub_180161EE0 @ 0x180161EE0 (sub_180161EE0.c)
 *     sub_180161EF0 @ 0x180161EF0 (sub_180161EF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800F9C28 @ 0x1800F9C28 (sub_1800F9C28.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9AF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  __int64 v6; // r11
  int v7; // ebx
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117F00(a1, v6);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 16);
    if ( v7 >= 0
      || ((*v9 != -1997695987 || v9[1] != 1266996786 || v9[2] != 295905685 || v9[3] != 670390795)
       && (*v9 != 1195451618 || v9[1] != 1319770072 || v9[2] != -1173833799 || v9[3] != -410351624)
        ? (v7 = sub_1800F9C28(a1 + 72, v9))
        : (*v8 = a1 + 64, v7 = 0),
          v7 >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    }
    return (unsigned int)v7;
  }
}
