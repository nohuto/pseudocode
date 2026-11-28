/*
 * XREFs of sub_18009B4B0 @ 0x18009B4B0
 * Callers:
 *     sub_180099290 @ 0x180099290 (sub_180099290.c)
 *     sub_18013E82C @ 0x18013E82C (sub_18013E82C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18009B4B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  int v6; // r9d
  _DWORD *v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // r8
  __int64 v10; // r11

  if ( *a2 == -267831919 && a2[1] == 1193263011 && a2[2] == 2146562233 && a2[3] == 1838978954
    || (a1 += 8LL, *a2 == 1601978354) && a2[1] == 1118429291 && a2[2] == 1908989620 && a2[3] == -802311415 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( sub_180095C50(a2, dword_1805FEB18)
         || (v8 += 8LL, v6 == -24019057) && v7[1] == 1101352468 && v7[2] == -106317181 && v7[3] == 121250014 )
  {
    *v5 = v8;
    return 0LL;
  }
  else if ( sub_180095C50(v4, &dword_18060B180) )
  {
    *v9 = v10 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
