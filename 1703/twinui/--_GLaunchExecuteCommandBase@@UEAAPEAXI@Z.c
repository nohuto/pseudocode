/*
 * XREFs of ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x1801B8570
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x1801B83E4 (--1LaunchExecuteCommandBase@@UEAA@XZ.c)
 */

LaunchExecuteCommandBase *__fastcall LaunchExecuteCommandBase::`scalar deleting destructor'(
        LaunchExecuteCommandBase *this,
        char a2)
{
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
