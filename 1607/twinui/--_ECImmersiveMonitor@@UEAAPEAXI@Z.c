/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x18041CAA8
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WEA@EAAPEAXI@Z @ 0x1801E55B0 (--_ECImmersiveProxyMonitor@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x18041C834 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 */

CImmersiveMonitor *__fastcall CImmersiveMonitor::`vector deleting destructor'(CImmersiveMonitor *this, char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
