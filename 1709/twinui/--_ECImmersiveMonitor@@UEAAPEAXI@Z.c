/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802E29A8
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WFI@EAAPEAXI@Z @ 0x180106E80 (--_ECImmersiveProxyMonitor@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802E24B0 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 */

CImmersiveProxyMonitor *__fastcall CImmersiveMonitor::`vector deleting destructor'(
        CImmersiveProxyMonitor *this,
        char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
