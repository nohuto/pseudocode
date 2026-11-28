/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1800E29A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1800E2BA0 (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

CControlPanelAppletList *__fastcall CControlPanelAppletList::`scalar deleting destructor'(
        CControlPanelAppletList *this,
        char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
