/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x18024CBDC
 * Callers:
 *     ??_EShellDropTarget@@WCA@EAAPEAXI@Z @ 0x18012F2B0 (--_EShellDropTarget@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellDropTarget@@UEAA@XZ @ 0x18024CB44 (--1ShellDropTarget@@UEAA@XZ.c)
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
