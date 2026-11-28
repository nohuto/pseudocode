/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800B4E80
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B48D0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800B6F58 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x1800B7134 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800DC430 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x180178B60 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800B5DE0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
