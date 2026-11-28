/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C0007128
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0169198 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0007024 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChange @ 0x1C0007584 (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C006B550 (IppRouteTrace.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    IppRouteTrace(3, (unsigned int)"Deleted route", *(_QWORD *)(a2 + 40), a3, a4, *(_QWORD *)(a1 + 48), a1 + 160);
    IppNotifyRouteChange(a1, 2LL, 2LL);
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
