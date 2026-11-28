/*
 * XREFs of GetGeoInfoFromRegionName @ 0x1800AE71C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x18002CA54 (NlsConvertStringToIntegerW.c)
 */

_WORD *__fastcall GetGeoInfoFromRegionName(__int16 *a1)
{
  _WORD *v1; // rbx
  unsigned __int64 v2; // rdi
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_WORD *)qword_1801C0E18;
  v2 = qword_1801C0E18 + 104LL * dword_1801C0E10;
  if ( (unsigned __int16)(*a1 - 48) > 9u )
  {
    while ( (unsigned __int64)v1 < v2 )
    {
      if ( v1[30] == *a1 && v1[31] == a1[1] && v1[32] == a1[2] )
        return v1;
      v1 += 52;
    }
  }
  else if ( (unsigned int)NlsConvertStringToIntegerW(a1, 10, -1, &v4) )
  {
    while ( (unsigned __int64)v1 < v2 )
    {
      if ( (unsigned __int16)v1[38] == v4 )
        return v1;
      v1 += 52;
    }
  }
  return 0LL;
}
