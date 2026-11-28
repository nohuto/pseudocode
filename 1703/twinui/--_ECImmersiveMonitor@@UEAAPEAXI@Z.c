/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x18030FA80
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WEA@EAAPEAXI@Z @ 0x180132530 (--_ECImmersiveProxyMonitor@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x18030F7D8 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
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
