/*
 * XREFs of ?AdjustSuspensionCount@CVirtualDesktopManager@@UEAAXH@Z @ 0x1800B8F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::AdjustSuspensionCount(CVirtualDesktopManager *this, unsigned int adjustment)
{
  _InterlockedExchangeAdd((volatile signed __int32 *)&this->_spCurrentDesktop, adjustment);
}
