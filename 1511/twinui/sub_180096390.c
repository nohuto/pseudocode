/*
 * XREFs of sub_180096390 @ 0x180096390
 * Callers:
 *     sub_18013ABE0 @ 0x18013ABE0 (sub_18013ABE0.c)
 *     sub_18013AC6C @ 0x18013AC6C (sub_18013AC6C.c)
 *     sub_18015B2F0 @ 0x18015B2F0 (sub_18015B2F0.c)
 *     sub_18015B300 @ 0x18015B300 (sub_18015B300.c)
 *     sub_18015B310 @ 0x18015B310 (sub_18015B310.c)
 *     sub_18015B320 @ 0x18015B320 (sub_18015B320.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096390(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  __int64 v6; // rdx
  int v7; // ebx
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180096AA0(a1, v5);
    if ( v7 >= 0 )
      goto LABEL_10;
    v7 = sub_180117F00(a1 + 24, v6);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 56);
    if ( v7 >= 0
      || (*v9 != -2071023862 || v9[1] != 1299137589 || v9[2] != 1116725180 || v9[3] != 8696831
        ? (v7 = -2147467262)
        : (v7 = 0, *v8 = a1 + 104),
          v7 >= 0) )
    {
LABEL_10:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
    return (unsigned int)v7;
  }
}
