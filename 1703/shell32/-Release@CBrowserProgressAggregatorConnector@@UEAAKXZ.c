/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180022E60
 * Callers:
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180022418 (-GIT_CancelProgressUI@@YAJK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180087180 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180087250 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180087528 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x180119200 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x180023030 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregatorConnector::`vector deleting destructor'(this, 1u);
  return v1;
}
