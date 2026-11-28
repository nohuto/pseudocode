/*
 * XREFs of ??_GCLauncherTipContextMenu@@MEAAPEAXI@Z @ 0x1802EE910
 * Callers:
 *     ??_ECLauncherTipContextMenu@@OBA@EAAPEAXI@Z @ 0x180131B10 (--_ECLauncherTipContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLauncherTipContextMenu@@MEAA@XZ @ 0x1802EE44C (--1CLauncherTipContextMenu@@MEAA@XZ.c)
 */

CLauncherTipContextMenu *__fastcall CLauncherTipContextMenu::`scalar deleting destructor'(
        CLauncherTipContextMenu *this,
        char a2)
{
  CLauncherTipContextMenu::~CLauncherTipContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
