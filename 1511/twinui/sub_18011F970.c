/*
 * XREFs of sub_18011F970 @ 0x18011F970
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18011F780 @ 0x18011F780 (sub_18011F780.c)
 *     sub_18011FADC @ 0x18011FADC (sub_18011FADC.c)
 *     sub_18016ECF0 @ 0x18016ECF0 (sub_18016ECF0.c)
 *     sub_18016ED00 @ 0x18016ED00 (sub_18016ED00.c)
 *     sub_18016ED10 @ 0x18016ED10 (sub_18016ED10.c)
 *     sub_18016ED20 @ 0x18016ED20 (sub_18016ED20.c)
 *     sub_18016ED30 @ 0x18016ED30 (sub_18016ED30.c)
 *     sub_18016ED40 @ 0x18016ED40 (sub_18016ED40.c)
 *     sub_18016ED50 @ 0x18016ED50 (sub_18016ED50.c)
 *     sub_18016ED60 @ 0x18016ED60 (sub_18016ED60.c)
 *     sub_18016ED70 @ 0x18016ED70 (sub_18016ED70.c)
 *     sub_18016ED80 @ 0x18016ED80 (sub_18016ED80.c)
 *     sub_18016ED90 @ 0x18016ED90 (sub_18016ED90.c)
 *     sub_18016EDA0 @ 0x18016EDA0 (sub_18016EDA0.c)
 *     sub_18016EDB0 @ 0x18016EDB0 (sub_18016EDB0.c)
 *     sub_18016EDC0 @ 0x18016EDC0 (sub_18016EDC0.c)
 *     sub_18016EDD0 @ 0x18016EDD0 (sub_18016EDD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180099088 @ 0x180099088 (sub_180099088.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011F970(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 16, v6, v8);
    if ( v7 >= 0
      || (*v9 == -1755490827 && v9[1] == 1119932002 && v9[2] == -1460827514 && v9[3] == 512226071
       || *v9 == 1195451618 && v9[1] == 1319770072 && v9[2] == -1173833799 && v9[3] == -410351624
        ? (*v8 = a1 + 64, v7 = 0)
        : (v7 = sub_180099088(a1 + 72, v9)),
          v7 >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  return (unsigned int)v7;
}
