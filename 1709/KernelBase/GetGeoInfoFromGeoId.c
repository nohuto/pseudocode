/*
 * XREFs of GetGeoInfoFromGeoId @ 0x180027B48
 * Callers:
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     SetUserGeoID @ 0x1800C32A0 (SetUserGeoID.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetGeoInfoFromGeoId(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v3; // edx
  _DWORD *result; // rax

  v1 = 0;
  v2 = dword_180232090 - 1;
  v3 = (dword_180232090 - 1) >> 1;
  if ( dword_180232090 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    result = (_DWORD *)(qword_180232098 + 104LL * v3);
    if ( a1 == *result )
      break;
    if ( a1 >= *result )
      v1 = v3 + 1;
    else
      v2 = v3 - 1;
    v3 = (v2 + v1) >> 1;
    if ( v1 > v2 )
      return 0LL;
  }
  return result;
}
