/*
 * XREFs of ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x1801BAB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1801BAAEC (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 */

DesktopAppXExecuteCommandBase *__fastcall DesktopAppXExecuteCommandBase::`vector deleting destructor'(
        DesktopAppXExecuteCommandBase *this,
        char a2)
{
  DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
