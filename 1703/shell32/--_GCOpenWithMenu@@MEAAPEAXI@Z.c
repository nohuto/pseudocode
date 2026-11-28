/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x180196594
 * Callers:
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x180118310 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180090334 (--1COpenWithMenu@@MEAA@XZ.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
