/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C00A1FB8
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0072870 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00A1D50 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C00A1E10 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C00A1E70 (IpNlpQueryInterfaceProperty.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C00811BC (IppGetCompartment.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByRequest(__int64 a1)
{
  volatile signed __int32 *result; // rax
  __int64 v3; // rdi
  __int64 InterfaceByIndex; // rbx

  result = *(volatile signed __int32 **)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement(result + 36);
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (__int64)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return (volatile signed __int32 *)InterfaceByIndex;
    }
  }
  return result;
}
