/*
 * XREFs of ??_EShellDropTarget@@UEAAPEAXI@Z @ 0x180348EE4
 * Callers:
 *     ??_EShellDropTarget@@WCA@EAAPEAXI@Z @ 0x1801E11E0 (--_EShellDropTarget@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellDropTarget@@UEAA@XZ @ 0x180348E48 (--1ShellDropTarget@@UEAA@XZ.c)
 */

ShellDropTarget *__fastcall ShellDropTarget::`vector deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
