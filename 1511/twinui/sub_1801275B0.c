/*
 * XREFs of sub_1801275B0 @ 0x1801275B0
 * Callers:
 *     sub_180127440 @ 0x180127440 (sub_180127440.c)
 *     sub_180127694 @ 0x180127694 (sub_180127694.c)
 *     sub_18016EEF0 @ 0x18016EEF0 (sub_18016EEF0.c)
 *     sub_18016EF00 @ 0x18016EF00 (sub_18016EF00.c)
 *     sub_18016EF10 @ 0x18016EF10 (sub_18016EF10.c)
 *     sub_18016EF20 @ 0x18016EF20 (sub_18016EF20.c)
 *     sub_18016EF30 @ 0x18016EF30 (sub_18016EF30.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801275B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  __int64 *v8; // r8
  _DWORD *v9; // r11
  __int64 v10; // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  v7 = sub_180117F00(a1, v5, v4);
  if ( v7 < 0 )
    v7 = sub_180117E80(a1 + 16, v6, v8);
  if ( v7 >= 0 )
    goto LABEL_12;
  v10 = a1 + 64;
  if ( *v9 == -2079748236 && v9[1] == 1166182311 && v9[2] == -1007249229 && v9[3] == -694317545
    || *v9 == 926832335 && v9[1] == 1263143451 && v9[2] == 1805952161 && v9[3] == -472383707
    || (v10 += 8LL, *v9 == 2119596781) && v9[1] == 1255445234 && v9[2] == -380925506 && v9[3] == -278074231 )
  {
    *v8 = v10;
  }
  else
  {
    if ( *v9 != -1370471653 || v9[1] != 1279064170 || v9[2] != 271130033 || v9[3] != 326516953 )
    {
      v7 = -2147467262;
      goto LABEL_10;
    }
    *v8 = v10 + 8;
  }
  v7 = 0;
LABEL_10:
  if ( v7 >= 0 )
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL))(*v8);
  return (unsigned int)v7;
}
