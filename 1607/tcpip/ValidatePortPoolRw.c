/*
 * XREFs of ValidatePortPoolRw @ 0x1C00C26C0
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C008E4AC (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolParameters @ 0x1C00C2640 (InetSetAllPortPoolParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidatePortPoolRw(_WORD *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 v2; // cx
  bool result; // al

  v1 = __ROR2__(*a1, 8);
  result = 0;
  if ( v1 > 0x400u )
  {
    v2 = a1[1];
    if ( v2 >= 0xFFu && v1 + v2 - 1 <= 0xFFFF )
      return 1;
  }
  return result;
}
