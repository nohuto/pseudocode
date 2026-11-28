/*
 * XREFs of IpGetAllLocalAnycastAddressParameters @ 0x1C0158D70
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpGetAllLocalAnycastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  result = IppGetAllLocalAddressParameters(a1, 2u, &v2);
  if ( (int)result >= 0 )
  {
    IppDereferenceLocalAddress(v2);
    return 0LL;
  }
  return result;
}
