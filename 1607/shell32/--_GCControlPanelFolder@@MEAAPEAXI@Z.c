/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180102510
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x180102E04 (--1CControlPanelFolder@@MEAA@XZ.c)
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
