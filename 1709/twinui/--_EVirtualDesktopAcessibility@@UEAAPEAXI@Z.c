/*
 * XREFs of ??_EVirtualDesktopAcessibility@@UEAAPEAXI@Z @ 0x18044C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x18044C64C (--1VirtualDesktopAcessibility@@UEAA@XZ.c)
 */

VirtualDesktopAcessibility *__fastcall VirtualDesktopAcessibility::`vector deleting destructor'(
        VirtualDesktopAcessibility *this,
        char a2)
{
  VirtualDesktopAcessibility::~VirtualDesktopAcessibility(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
