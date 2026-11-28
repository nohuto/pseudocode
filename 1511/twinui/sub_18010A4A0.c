/*
 * XREFs of sub_18010A4A0 @ 0x18010A4A0
 * Callers:
 *     sub_1800D30D8 @ 0x1800D30D8 (sub_1800D30D8.c)
 *     sub_18013D010 @ 0x18013D010 (sub_18013D010.c)
 *     sub_18013D09C @ 0x18013D09C (sub_18013D09C.c)
 *     sub_18016F740 @ 0x18016F740 (sub_18016F740.c)
 *     sub_18016F750 @ 0x18016F750 (sub_18016F750.c)
 *     sub_18016F760 @ 0x18016F760 (sub_18016F760.c)
 *     sub_18016F770 @ 0x18016F770 (sub_18016F770.c)
 *     sub_18016F780 @ 0x18016F780 (sub_18016F780.c)
 *     sub_18016F790 @ 0x18016F790 (sub_18016F790.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A4A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  int v6; // esi
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  __int64 v9; // rdi
  _DWORD *v10; // r11
  __int64 v11; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v6 = sub_180117F00(a1, v5);
  if ( v6 < 0 )
    v6 = sub_180117E80(a1 + 16);
  if ( v6 >= 0 )
  {
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  v9 = a1 + 64;
  if ( sub_180095C50(v8, &dword_18060B180) )
  {
    *v7 = v9;
    v6 = 0;
    goto LABEL_13;
  }
  v11 = v9 + 8;
  if ( *v10 == 1260763374 && v10[1] == 1172594985 && v10[2] == 1995646901 && v10[3] == -1935893256
    || (v11 = v9 + 16, *v10 == -189734543) && v10[1] == 1094453417 && v10[2] == -680429135 && v10[3] == -259117728 )
  {
    *v7 = v11;
  }
  else
  {
    if ( *v10 != 1106891515 || v10[1] != 1253472308 || v10[2] != -411886709 || v10[3] != 1706320960 )
    {
      v6 = -2147467262;
      goto LABEL_10;
    }
    *v7 = v9 + 24;
  }
  v6 = 0;
LABEL_10:
  if ( v6 >= 0 )
    goto LABEL_13;
  return (unsigned int)v6;
}
