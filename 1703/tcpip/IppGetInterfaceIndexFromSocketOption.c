/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C0078EA0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C000AF20 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  v10 = 0;
  IppCanonicalizeScopeId((int *)a1, (const IN6_ADDR *)a2, &v10);
  AddressInScope = IppFindAddressInScopeEx(a1, v10, a2);
  v8 = AddressInScope;
  if ( AddressInScope )
  {
    if ( *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      v8 = 0LL;
    }
    if ( v8 )
    {
      *a3 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
      IppDereferenceLocalAddress(v8);
      return 0LL;
    }
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v9 = *a2;
    if ( *a2 != in4addr_loopback
      && v9 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v9 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 28);
      return 0LL;
    }
  }
  return 3221225793LL;
}
