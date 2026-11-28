/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180191ECC
 * Callers:
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18007DAEC (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z @ 0x180116790 (--_ECRegistryVerbsContextMenu@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004BC84 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
