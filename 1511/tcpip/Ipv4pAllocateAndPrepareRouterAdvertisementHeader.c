/*
 * XREFs of Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01700AC
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 */

_WORD *__fastcall Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
        _QWORD *a1,
        __int64 *a2,
        unsigned int a3,
        ULONG a4,
        __int16 a5)
{
  _WORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)IppNetAllocate(a2, (PVOID *)&v7, a3, a4) >= 0 )
  {
    result = v7;
    *v7 = 0LL;
    *(_BYTE *)result = 9;
    result[3] = a5;
    *a1 = result + 4;
    *((_BYTE *)result + 5) = 2;
  }
  else
  {
    *a1 = 0LL;
    return 0LL;
  }
  return result;
}
