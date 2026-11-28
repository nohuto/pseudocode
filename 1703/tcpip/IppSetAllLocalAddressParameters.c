/*
 * XREFs of IppSetAllLocalAddressParameters @ 0x1C0091D04
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C0090C20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0091020 (Ipv6pAddressInterface.c)
 *     IpSetAllLocalUnicastAddressParameters @ 0x1C00921A0 (IpSetAllLocalUnicastAddressParameters.c)
 *     IpSetAllLocalAnycastAddressParameters @ 0x1C0168CF0 (IpSetAllLocalAnycastAddressParameters.c)
 *     IppConfigureIscsiAddress @ 0x1C01692C4 (IppConfigureIscsiAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 */

__int64 __fastcall IppSetAllLocalAddressParameters(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v3; // esi
  int v5; // ecx
  int v8; // ecx
  int v9; // ecx

  v2 = 0;
  v3 = a2;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v5 = *(_DWORD *)(a1 + 52);
    if ( v5 )
    {
      v8 = v5 - 1;
      if ( !v8 )
        return (unsigned int)IppValidateSetAllLocalAddressParameters(a1);
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          IppDereferenceLocalAddress(*(_QWORD *)(a1 + 56));
        else
          return (unsigned int)-1073741811;
        return (unsigned int)v2;
      }
    }
    else
    {
      v2 = IppValidateSetAllLocalAddressParameters(a1);
      if ( v2 < 0 )
        return (unsigned int)v2;
      a2 = v3;
    }
    return (unsigned int)IppCommitSetAllLocalAddressParameters(a1, a2);
  }
  return 3221225474LL;
}
