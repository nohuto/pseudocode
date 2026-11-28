/*
 * XREFs of ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x1800806A0
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180081700 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180080714 (--1CAssocProgidElement@@MEAA@XZ.c)
 */

CAssocProgidElement *__fastcall CAssocProgidElement::`vector deleting destructor'(CAssocProgidElement *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
