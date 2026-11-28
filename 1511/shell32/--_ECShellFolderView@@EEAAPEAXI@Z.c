/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1801182F0
 * Callers:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x180183E50 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x180183E60 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180118328 (--1CShellFolderView@@EEAA@XZ.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
