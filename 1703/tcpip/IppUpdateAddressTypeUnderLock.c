/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C0079168
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0094884 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0 (IppFindAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
