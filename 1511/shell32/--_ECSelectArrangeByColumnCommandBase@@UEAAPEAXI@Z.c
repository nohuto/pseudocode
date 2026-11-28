/*
 * XREFs of ??_ECSelectArrangeByColumnCommandBase@@UEAAPEAXI@Z @ 0x18026E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18026DEA4 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CSelectArrangeByColumnCommandBase *__fastcall CSelectArrangeByColumnCommandBase::`vector deleting destructor'(
        CSelectArrangeByColumnCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
