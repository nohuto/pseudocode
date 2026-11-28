/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x18009B0E0
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x18009BAC0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18009B8C8 (--1CControlPanelFolder@@MEAA@XZ.c)
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
