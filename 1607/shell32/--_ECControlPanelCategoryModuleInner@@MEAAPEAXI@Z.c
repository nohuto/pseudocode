/*
 * XREFs of ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x18012A080
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18012A0B4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 */

CControlPanelCategoryModuleInner *__fastcall CControlPanelCategoryModuleInner::`vector deleting destructor'(
        CControlPanelCategoryModuleInner *this,
        char a2)
{
  CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
