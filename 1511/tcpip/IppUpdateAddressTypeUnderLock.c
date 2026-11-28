/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C00603F8
 * Callers:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(PRTL_AVL_TABLE *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( (int *)(*a1)[1].BalancedRoot.RightChild == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress();
    }
  }
  return v3;
}
