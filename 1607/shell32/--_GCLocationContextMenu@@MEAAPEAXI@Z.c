/*
 * XREFs of ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x1804E57AC
 * Callers:
 *     ??_ECLocationContextMenu@@OBA@EAAPEAXI@Z @ 0x1801C0740 (--_ECLocationContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804E575C (--1CLocationContextMenu@@MEAA@XZ.c)
 */

CLocationContextMenu *__fastcall CLocationContextMenu::`scalar deleting destructor'(
        CLocationContextMenu *this,
        char a2)
{
  CLocationContextMenu::~CLocationContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
