/*
 * XREFs of sub_18009B570 @ 0x18009B570
 * Callers:
 *     sub_180097F90 @ 0x180097F90 (sub_180097F90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18009B570(__int64 a1, int *a2, _QWORD *a3)
{
  int v4; // edx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  _QWORD *v8; // r8
  __int64 v9; // r10

  v4 = *a2;
  if ( v4 == -10325654 && a2[1] == 1090849744 && a2[2] == -1333531482 && a2[3] == 1732413085
    || (a1 += 8LL, v4 == -162289723) && a2[1] == 1104629235 && a2[2] == 63947700 && a2[3] == 216169844
    || (a1 += 8LL, v4 == 1920966295) && a2[1] == 1232828142 && a2[2] == 934691497 && a2[3] == 1548232723 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( sub_180095C50(a2, &dword_1805F6F38) )
  {
    *v6 = v7;
    return 0LL;
  }
  else if ( sub_180095C50(v5, dword_1805FE730) )
  {
    *v8 = v9 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
