/*
 * XREFs of ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x1804DCA1C
 * Callers:
 *     ??_ECDevicesFlow@@WCA@EAAPEAXI@Z @ 0x1801EA480 (--_ECDevicesFlow@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1804DC498 (--1CDevicesFlow@@UEAA@XZ.c)
 */

CDevicesFlow *__fastcall CDevicesFlow::`scalar deleting destructor'(CDevicesFlow *this, char a2)
{
  CDevicesFlow::~CDevicesFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
