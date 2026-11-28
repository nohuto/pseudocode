/*
 * XREFs of ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x180558940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopApplicationViewEventListener@@UEAA@XZ @ 0x180558874 (--1CVirtualDesktopApplicationViewEventListener@@UEAA@XZ.c)
 */

CVirtualDesktopApplicationViewEventListener *__fastcall CVirtualDesktopApplicationViewEventListener::`vector deleting destructor'(
        CVirtualDesktopApplicationViewEventListener *this,
        char a2)
{
  CVirtualDesktopApplicationViewEventListener::~CVirtualDesktopApplicationViewEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
