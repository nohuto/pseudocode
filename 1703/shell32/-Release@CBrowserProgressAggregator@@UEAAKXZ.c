/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180086620
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180022B70 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180022E8C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180033730 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     CBrowserProgressAggregator_CreateInstance @ 0x1800C2EE0 (CBrowserProgressAggregator_CreateInstance.c)
 *     ?Release@CBrowserProgressAggregator@@W7EAAKXZ @ 0x1801191F0 (-Release@CBrowserProgressAggregator@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180087610 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1u);
  return v1;
}
