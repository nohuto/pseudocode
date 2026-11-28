/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C000BF8C
 * Callers:
 *     IpNlpReferenceInterface @ 0x1C000BF30 (IpNlpReferenceInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C000F680 (IpNlpSetInterfaceProperty.c)
 *     IpNlpQueryInterface @ 0x1C0098B20 (IpNlpQueryInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C0178E30 (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  __int64 InterfaceByIndex; // rbx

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
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(unsigned int *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
