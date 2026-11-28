/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x1C0163C70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  char *v2; // [rsp+38h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 2u, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress((__int64)v2);
    return 0LL;
  }
  return result;
}
