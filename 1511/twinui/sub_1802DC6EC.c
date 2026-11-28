/*
 * XREFs of sub_1802DC6EC @ 0x1802DC6EC
 * Callers:
 *     sub_1802DCADC @ 0x1802DCADC (sub_1802DCADC.c)
 *     sub_1802DD800 @ 0x1802DD800 (sub_1802DD800.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1802DC7CC @ 0x1802DC7CC (sub_1802DC7CC.c)
 *     sub_1802DC874 @ 0x1802DC874 (sub_1802DC874.c)
 */

__int64 __fastcall sub_1802DC6EC(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // rcx

  if ( sub_180095C50(a2, dword_18060E418) )
    goto LABEL_2;
  if ( sub_180095C50(v4, dword_1806B7350) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_1802DC874(v8 + 8, a2);
  }
  if ( (int)result < 0 )
  {
    a1 += 72LL;
    if ( sub_180095C50(a2, dword_1806B7290) || (a1 += 8LL, sub_180095C50(v9, dword_1806B74E8)) )
    {
LABEL_2:
      *v5 = a1;
      return 0LL;
    }
    result = sub_180117F00(a1 + 8, a2, v5);
    if ( (int)result < 0 )
      return sub_1802DC7CC(v10 + 16);
  }
  return result;
}
