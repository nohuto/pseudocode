/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C007B940
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  unsigned int v8; // eax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  v9 = 0;
  IppCanonicalizeScopeId((int *)a1, (const IN6_ADDR *)a2, (int *)&v9);
  AddressInScope = IppFindAddressInScope(a1, v9, a2);
  if ( AddressInScope )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
    IppDereferenceLocalAddress(AddressInScope);
    return 0LL;
  }
  if ( *(int **)(a1 + 120) == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v8 = *a2;
    if ( *a2 != in4addr_loopback
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 12);
      return 0LL;
    }
  }
  return 3221225793LL;
}
