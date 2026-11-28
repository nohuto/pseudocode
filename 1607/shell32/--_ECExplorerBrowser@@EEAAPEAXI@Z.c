/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x180142120
 * Callers:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180141E10 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z @ 0x1801B4DD0 (--_ECExplorerBrowser@@GHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180141E48 (--1CExplorerBrowser@@EEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
