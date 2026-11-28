/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180024218
 * Callers:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180024030 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x18011DC30 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x18011DC40 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180024248 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
