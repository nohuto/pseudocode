/*
 * XREFs of ??_ECAssocHandler@@EEAAPEAXI@Z @ 0x180021D90
 * Callers:
 *     ?Release@CAssocHandler@@UEAAKXZ @ 0x180021730 (-Release@CAssocHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocHandler@@EEAA@XZ @ 0x1800218B4 (--1CAssocHandler@@EEAA@XZ.c)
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
