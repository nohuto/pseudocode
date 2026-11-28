/*
 * XREFs of IpNlpValidateLocalAddress @ 0x1C0086930
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0174B10 (IppFindOrCreateLocalEphemeralAddress.c)
 */

char __fastcall IpNlpValidateLocalAddress(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 AddressInScope; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  int *v8; // rcx
  int v9; // eax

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
  AddressInScope = IppFindAddressInScope(
                     **(_QWORD **)(v1 + 8),
                     *(unsigned int *)(*(_QWORD *)(v1 + 16) + 8LL),
                     **(_QWORD **)(v1 + 16));
  if ( AddressInScope )
  {
    v6 = (_QWORD *)*a1;
    a1[3] = AddressInScope;
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v6[5] + 4LL) << 6) + *v6 + 548),
      2u);
    return 1;
  }
  v7 = *(_QWORD **)(v1 + 8);
  if ( *(_DWORD *)(v7[5] + 20LL) == 24 )
  {
    v8 = **(int ***)(v1 + 16);
    if ( *(int **)(*v7 + 40LL) == &Ipv4Global && *(_BYTE *)v8 == 127 )
    {
      v9 = *v8;
      if ( *v8 != in4addr_loopback
        && v9 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v9 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        IppFindOrCreateLocalEphemeralAddress((int)v8);
      }
    }
  }
  return 0;
}
