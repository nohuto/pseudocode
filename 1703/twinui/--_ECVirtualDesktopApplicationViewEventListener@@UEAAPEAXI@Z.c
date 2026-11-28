/*
 * XREFs of ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x18048CA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopApplicationViewEventListener@@UEAA@XZ @ 0x18048C9A0 (--1CVirtualDesktopApplicationViewEventListener@@UEAA@XZ.c)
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
