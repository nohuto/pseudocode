/*
 * XREFs of IpNlpValidateLocalAddress @ 0x1C0076140
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0169954 (IppFindOrCreateLocalEphemeralAddress.c)
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 AddressInScope; // rax
  _QWORD *v6; // rdx
  _BYTE *v7; // rcx
  int v8; // eax
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[3];
  if ( (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 2uLL);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*a1 + 40LL) + 4LL) << 6)
                                + *(_QWORD *)*a1
                                + 548),
      2u);
    return 1;
  }
  AddressInScope = IppFindAddressInScopeEx(
                     **(_QWORD **)(v1 + 8),
                     *(unsigned int *)(*(_QWORD *)(v1 + 16) + 8LL),
                     **(_QWORD **)(v1 + 16));
  if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressInScope);
    AddressInScope = 0LL;
  }
  v10 = AddressInScope;
  if ( AddressInScope
    || (v6 = *(_QWORD **)(v1 + 8), *(_DWORD *)(v6[5] + 20LL) == 24)
    && (v7 = **(_BYTE ***)(v1 + 16), *(int **)(*v6 + 40LL) == &Ipv4Global)
    && *v7 == 127
    && (v8 = *(_DWORD *)v7, *(_DWORD *)v7 != in4addr_loopback)
    && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2
    && (IppFindOrCreateLocalEphemeralAddress(v7, v6, &v10), (AddressInScope = v10) != 0) )
  {
    v9 = (_QWORD *)*a1;
    a1[3] = AddressInScope;
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v9[5] + 4LL) << 6) + *v9 + 548),
      2u);
    return 1;
  }
  return 0;
}
