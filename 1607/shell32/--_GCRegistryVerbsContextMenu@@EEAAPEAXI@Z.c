/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180257348
 * Callers:
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x180078D74 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z @ 0x1801B69E0 (--_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800D15A0 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
