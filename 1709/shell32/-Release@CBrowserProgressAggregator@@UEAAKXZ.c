/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180065FD0
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180065618 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x18008CED0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180095390 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x1801199F0 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180067000 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
