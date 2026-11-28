/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1C001DFC8
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C000D090 (IppFindOrCreateCompartmentById.c)
 *     IpGetAllNeighborParameters @ 0x1C001B050 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C001C484 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C001C990 (IpGetAllSortedAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A6660 (IpGetAllCompartmentParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentByIdUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 4) - 1)));
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    result = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == a2 )
    {
      _InterlockedIncrement(result + 8);
      return result;
    }
  }
  return 0LL;
}
