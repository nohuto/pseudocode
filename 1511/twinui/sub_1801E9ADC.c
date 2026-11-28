/*
 * XREFs of sub_1801E9ADC @ 0x1801E9ADC
 * Callers:
 *     sub_1801E982C @ 0x1801E982C (sub_1801E982C.c)
 *     sub_1801E9F80 @ 0x1801E9F80 (sub_1801E9F80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801E9ADC(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, &xmmword_18061F360);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    if ( *v4 == 56 && !v4[1] && v4[2] == 192 && v4[3] == 1174405120 )
      *v3 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
