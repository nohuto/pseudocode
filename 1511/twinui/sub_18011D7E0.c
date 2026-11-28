/*
 * XREFs of sub_18011D7E0 @ 0x18011D7E0
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18011D750 @ 0x18011D750 (sub_18011D750.c)
 *     sub_18011DA04 @ 0x18011DA04 (sub_18011DA04.c)
 *     sub_18016DEA0 @ 0x18016DEA0 (sub_18016DEA0.c)
 *     sub_18016DEB0 @ 0x18016DEB0 (sub_18016DEB0.c)
 *     sub_18016DEC0 @ 0x18016DEC0 (sub_18016DEC0.c)
 *     sub_18016DED0 @ 0x18016DED0 (sub_18016DED0.c)
 *     sub_18016DEE0 @ 0x18016DEE0 (sub_18016DEE0.c)
 *     sub_18016DEF0 @ 0x18016DEF0 (sub_18016DEF0.c)
 *     sub_18016DF00 @ 0x18016DF00 (sub_18016DF00.c)
 *     sub_18016DF10 @ 0x18016DF10 (sub_18016DF10.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18011D930 @ 0x18011D930 (sub_18011D930.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011D7E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // ebx
  __int64 *v8; // r8
  int *v9; // r11
  int v10; // ecx
  __int64 v11; // rdi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 32, v6, v8);
    if ( v7 >= 0 )
      goto LABEL_12;
    v10 = *v9;
    v11 = a1 + 80;
    if ( *v9 == 1182131837 && v9[1] == 1183992616 && v9[2] == 1334302139 && v9[3] == 250096366 )
      goto LABEL_20;
    if ( v10 == 1195451618 && v9[1] == 1319770072 && v9[2] == -1173833799 && v9[3] == -410351624 )
    {
      *v8 = v11;
      v7 = 0;
      goto LABEL_11;
    }
    if ( (v11 += 8LL, v10 == -2146612166) && v9[1] == 1098359319 && v9[2] == -821811022 && v9[3] == -1021473553
      || v10 == 1195451618 && v9[1] == 1319770072 && v9[2] == -1173833799 && v9[3] == -410351624 )
    {
LABEL_20:
      *v8 = v11;
      v7 = 0;
    }
    else
    {
      v7 = sub_18011D930(v11 + 8, v9);
    }
LABEL_11:
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
