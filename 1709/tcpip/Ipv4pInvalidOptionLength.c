/*
 * XREFs of Ipv4pInvalidOptionLength @ 0x1C0190960
 * Callers:
 *     Ipv4ProcessOptionsHelper @ 0x1C019070C (Ipv4ProcessOptionsHelper.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ipv4pInvalidOptionLength(unsigned __int8 *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // ecx
  bool result; // al

  result = 1;
  if ( a2 >= a3 && (((_BYTE)a2 - (_BYTE)a3) & 3) == 0 )
  {
    v3 = *a1;
    if ( v3 <= a2 + 1 && v3 >= a3 + 1 && (((_BYTE)v3 - (_BYTE)a3 - 1) & 3) == 0 )
      return 0;
  }
  return result;
}
