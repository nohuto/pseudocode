/*
 * XREFs of sub_1801E01E0 @ 0x1801E01E0
 * Callers:
 *     sub_18005B950 @ 0x18005B950 (sub_18005B950.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801E01E0(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, &stru_1805ED810);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    if ( *v4 == 1549888188 && v4[1] == 1090548545 && v4[2] == -211219563 && v4[3] == -1940648016 )
      *v3 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
