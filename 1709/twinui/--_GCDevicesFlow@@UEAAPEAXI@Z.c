/*
 * XREFs of ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x1803BEB74
 * Callers:
 *     ??_ECDevicesFlow@@WCA@EAAPEAXI@Z @ 0x18010BAD0 (--_ECDevicesFlow@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803BE674 (--1CDevicesFlow@@UEAA@XZ.c)
 */

CDevicesFlow *__fastcall CDevicesFlow::`scalar deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
