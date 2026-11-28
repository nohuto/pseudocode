/*
 * XREFs of Ipv4pParseRouteKey @ 0x1C0037DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv4pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  char result; // al
  char v7; // dl

  if ( a3 )
    *a3 = a1;
  if ( a5 )
    *a5 = a1 + 4;
  result = 32;
  if ( a2 > 0x20u )
  {
    v7 = a2 - 32;
  }
  else
  {
    result = a2;
    v7 = 0;
  }
  if ( a6 )
    *a6 = v7;
  if ( a4 )
    *a4 = result;
  return result;
}
