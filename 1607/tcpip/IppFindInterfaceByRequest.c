/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C00A33FC
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0016030 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00914C0 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C00A31F0 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00A3390 (IpNlpQueryInterfaceProperty.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C016884C (IppGetCompartment.c)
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
