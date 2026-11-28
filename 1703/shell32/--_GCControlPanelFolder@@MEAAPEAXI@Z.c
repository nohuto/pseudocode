/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x18004E880
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x18004F2F0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18004F160 (--1CControlPanelFolder@@MEAA@XZ.c)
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
