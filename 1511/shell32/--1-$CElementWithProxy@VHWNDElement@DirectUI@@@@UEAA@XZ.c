/*
 * XREFs of ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18047199C
 * Callers:
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x180471A30 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z @ 0x180471D70 (--_G-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18047437C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::HWNDElement>::`vftable';
  v2 = a1[32];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[32]);
  }
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
