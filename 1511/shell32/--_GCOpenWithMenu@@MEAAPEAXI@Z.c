/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1800B821C
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1800B7F50 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x18017D030 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x1800B8254 (--1COpenWithMenu@@MEAA@XZ.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
