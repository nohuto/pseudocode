/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C0086EBC
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0072490 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C0082000 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C0086E60 (IpNlpReferenceInterface.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C00BA2FC (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  volatile signed __int32 *InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 144));
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return (__int64)InterfaceByIndex;
    }
  }
  return result;
}
