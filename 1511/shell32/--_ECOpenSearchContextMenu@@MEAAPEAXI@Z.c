/*
 * XREFs of ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x1804DCB94
 * Callers:
 *     ??_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z @ 0x1801833D0 (--_ECOpenSearchContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804DCB04 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 */

COpenSearchContextMenu *__fastcall COpenSearchContextMenu::`vector deleting destructor'(
        COpenSearchContextMenu *this,
        char a2)
{
  COpenSearchContextMenu::~COpenSearchContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
