/*
 * XREFs of ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x180146E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x180147988 (--1CEnumIDListBase@@MEAA@XZ.c)
 */

CControlPanelCategoryEnum *__fastcall CControlPanelCategoryEnum::`scalar deleting destructor'(
        CControlPanelCategoryEnum *this,
        char a2)
{
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
