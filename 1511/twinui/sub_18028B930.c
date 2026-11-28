/*
 * XREFs of sub_18028B930 @ 0x18028B930
 * Callers:
 *     sub_18028A4B8 @ 0x18028A4B8 (sub_18028A4B8.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 *     sub_18028AFA0 @ 0x18028AFA0 (sub_18028AFA0.c)
 *     sub_18028C19C @ 0x18028C19C (sub_18028C19C.c)
 * Callees:
 *     sub_180234E14 @ 0x180234E14 (sub_180234E14.c)
 */

unsigned __int64 __fastcall sub_18028B930(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r11
  unsigned __int64 result; // rax

  v2 = a2;
  v4 = a2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v5 = sub_180234E14((__int64)v2, 2 * v4);
  result = v6 & v5;
  if ( *(_QWORD *)(a1 + 48) <= result )
    result += -1LL - (v6 >> 1);
  return result;
}
