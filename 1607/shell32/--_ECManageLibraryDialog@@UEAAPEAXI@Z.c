/*
 * XREFs of ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x180434950
 * Callers:
 *     ??_ECManageLibraryDialog@@WPI@EAAPEAXI@Z @ 0x1801BD4F0 (--_ECManageLibraryDialog@@WPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CManageLibraryDialog@@UEAA@XZ @ 0x1804347D8 (--1CManageLibraryDialog@@UEAA@XZ.c)
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::`vector deleting destructor'(
        CManageLibraryDialog *this,
        char a2)
{
  CManageLibraryDialog::~CManageLibraryDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
