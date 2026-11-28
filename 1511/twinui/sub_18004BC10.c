/*
 * XREFs of sub_18004BC10 @ 0x18004BC10
 * Callers:
 *     sub_18004B870 @ 0x18004B870 (sub_18004B870.c)
 *     sub_18004BAE0 @ 0x18004BAE0 (sub_18004BAE0.c)
 *     sub_1801158F8 @ 0x1801158F8 (sub_1801158F8.c)
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18004BC10(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *a2 == 191252702 && a2[1] == 1094967763 && a2[2] == -1905740411 && a2[3] == -1213533870 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *a2 == -1239843535 && a2[1] == 1262491708 && a2[2] == -1976554604 && a2[3] == -566232730 )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      v3 = sub_180095C50(a2, &unk_18060C0F0);
      v6 = 0;
      if ( v3 )
        *v4 = v5 + 8;
      else
        return (unsigned int)-2147467262;
    }
    return v6;
  }
}
