/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180038D70
 * Callers:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180038D20 (-Release@CAssocHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x18003909C (--1CAssocHandler@@EEAA@XZ.c)
 */

CAssocHandler *__fastcall CAssocHandler::`vector deleting destructor'(CAssocHandler *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CAssocHandler::~CAssocHandler(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
