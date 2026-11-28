/*
 * XREFs of ??_ECFSFolder@@MEAAPEAXI@Z @ 0x18016D5E0
 * Callers:
 *     ??_ECFSFolder@@OCA@EAAPEAXI@Z @ 0x1801BD590 (--_ECFSFolder@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 */

CFSFolder *__fastcall CFSFolder::`vector deleting destructor'(CFSFolder *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CFSFolder::~CFSFolder(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
