/*
 * XREFs of EQoSpCopyIPv4AddressAndPrefix @ 0x1C0153444
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1C0154690 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0154BFC (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpCopyIPv4AddressAndPrefix(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = a1[1];
  if ( (result & 1) != 0 )
  {
    a2[1] = 0;
    *a2 = 0;
  }
  else
  {
    a2[1] = a1[3];
    result = a1[2];
    *a2 = result;
  }
  return result;
}
