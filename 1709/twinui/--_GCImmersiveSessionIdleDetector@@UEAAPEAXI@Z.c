/*
 * XREFs of ??_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z @ 0x180460FD4
 * Callers:
 *     ??_ECImmersiveSessionIdleDetector@@WBI@EAAPEAXI@Z @ 0x18010EA50 (--_ECImmersiveSessionIdleDetector@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveSessionIdleDetector@@UEAA@XZ @ 0x180460F04 (--1CImmersiveSessionIdleDetector@@UEAA@XZ.c)
 */

CImmersiveSessionIdleDetector *__fastcall CImmersiveSessionIdleDetector::`scalar deleting destructor'(
        CImmersiveSessionIdleDetector *this,
        char a2)
{
  CImmersiveSessionIdleDetector::~CImmersiveSessionIdleDetector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
