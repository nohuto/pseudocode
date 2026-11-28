/*
 * XREFs of ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x1802C0A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x1802C0968 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

HSTRING *__fastcall CAssociationLaunchExecuteCommand::`vector deleting destructor'(HSTRING *this, char a2)
{
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  WindowsDeleteString(this[21]);
  this[21] = 0LL;
  *((_DWORD *)this + 41) = -1073741823;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((LaunchExecuteCommandBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
