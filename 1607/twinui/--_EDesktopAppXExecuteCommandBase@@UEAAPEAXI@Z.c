/*
 * XREFs of ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x1802C2E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1802C2D30 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 */

HSTRING *__fastcall DesktopAppXExecuteCommandBase::`vector deleting destructor'(HSTRING *this, char a2)
{
  DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
