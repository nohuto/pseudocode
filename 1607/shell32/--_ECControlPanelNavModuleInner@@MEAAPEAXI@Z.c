/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z @ 0x180008500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x18000847C (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
