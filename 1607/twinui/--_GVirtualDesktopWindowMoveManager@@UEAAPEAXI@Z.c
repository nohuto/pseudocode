/*
 * XREFs of ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x180551760
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopWindowMoveManager@@UEAA@XZ @ 0x18055165C (--1VirtualDesktopWindowMoveManager@@UEAA@XZ.c)
 */

VirtualDesktopWindowMoveManager *__fastcall VirtualDesktopWindowMoveManager::`scalar deleting destructor'(
        VirtualDesktopWindowMoveManager *this,
        char a2)
{
  VirtualDesktopWindowMoveManager::~VirtualDesktopWindowMoveManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
