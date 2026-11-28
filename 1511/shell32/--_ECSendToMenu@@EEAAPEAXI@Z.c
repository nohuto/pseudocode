/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1804AAD50
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x1804AB3F0 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x1804AAC8C (--1CSendToMenu@@EEAA@XZ.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
