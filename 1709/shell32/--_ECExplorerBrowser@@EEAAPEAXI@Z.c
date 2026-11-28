/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800DAE90
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1800DAB80 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x180114F00 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
