/*
 * XREFs of sub_180097690 @ 0x180097690
 * Callers:
 *     sub_180097EE0 @ 0x180097EE0 (sub_180097EE0.c)
 *     sub_180123638 @ 0x180123638 (sub_180123638.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180097690(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // r8
  _DWORD *v4; // r9
  int v5; // r10d
  _QWORD *v6; // r11
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // r11

  if ( *a2 == -1124993201 && a2[1] == 1186145299 && a2[2] == 803997575 && a2[3] == 1570116042 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(a2, &dword_1805EF460) )
      goto LABEL_12;
    if ( v5 == 1834041537 && v4[1] == 298742838 && v4[2] == -1442827136 && v4[3] == -100048896 )
    {
      *v6 = v3 + 8;
      return 0LL;
    }
    if ( sub_180095C50(v4, &stru_18060B0F0) || sub_180095C50(v7, &dword_1805EF3E0) )
    {
LABEL_12:
      *v6 = v3;
      return 0LL;
    }
    else if ( sub_180095C50(v8, dword_1805FDA68) )
    {
      *v10 = v9 + 8;
      return 0LL;
    }
    else
    {
      return 2147500034LL;
    }
  }
}
