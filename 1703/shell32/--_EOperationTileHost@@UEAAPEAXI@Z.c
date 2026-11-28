/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1802A35B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18019A874 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)((char *)this + 248);
  *v3 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v3);
  DirectUI::HWNDElement::~HWNDElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
