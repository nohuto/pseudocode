/*
 * XREFs of sub_180108718 @ 0x180108718
 * Callers:
 *     sub_180108660 @ 0x180108660 (sub_180108660.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180108718(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v3; // eax
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d

  if ( *a2 == 468966476 && a2[1] == 1329530784 && a2[2] == 1650129031 && a2[3] == -1377316260 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = sub_180095C50(a2, &dword_18060B180);
    v8 = 0;
    if ( v3
      || (v7 += 8LL, *v5 == 1764929539) && v5[1] == 1138224180 && v5[2] == -1592606820 && v5[3] == 619554021
      || (v7 += 8LL, *v5 == -1796592748) && v5[1] == 1239476684 && v5[2] == 1693384640 && v5[3] == -1873047606
      || sub_180095C50(v4, &dword_1805F6828) )
    {
      *v6 = v7;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
