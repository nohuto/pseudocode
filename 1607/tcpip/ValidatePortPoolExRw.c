/*
 * XREFs of ValidatePortPoolExRw @ 0x1C0196EBC
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C008E4AC (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x1C0196BA0 (InetSetAllPortPoolExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolExRw(__int16 *a1)
{
  __int16 v1; // r8
  __int16 v2; // r9
  bool result; // al
  unsigned __int16 v4; // r8

  v1 = *a1;
  v2 = a1[1];
  result = 0;
  if ( (*a1 != -1) == (v2 != -1) )
  {
    if ( v1 == -1 )
      return 1;
    if ( v2 == -1 )
      return 1;
    v4 = __ROR2__(v1, 8);
    if ( !v4 || v4 > 0x400u && v4 < (unsigned __int16)(v4 + v2 - 1) )
      return 1;
  }
  return result;
}
