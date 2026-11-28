/*
 * XREFs of ValidatePortPoolRw @ 0x1C00AA7A8
 * Callers:
 *     InetSetAllPortPoolParameters @ 0x1C00AA6F0 (InetSetAllPortPoolParameters.c)
 *     InetPortPoolInitializeInformationObjects @ 0x1C00B51C8 (InetPortPoolInitializeInformationObjects.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolRw(_WORD *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 v2; // dx
  bool result; // al

  v1 = __ROR2__(*a1, 8);
  result = 0;
  if ( v1 >= 0x400u )
  {
    v2 = a1[1];
    if ( v2 >= 0xFFu && v2 + (unsigned int)v1 <= 0x10000 )
      return 1;
  }
  return result;
}
