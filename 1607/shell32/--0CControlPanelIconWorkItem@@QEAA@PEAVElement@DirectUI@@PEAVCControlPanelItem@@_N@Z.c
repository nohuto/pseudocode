/*
 * XREFs of ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x180427440
 * Callers:
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1804289E4 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C670 (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CControlPanelIconWorkItem *__fastcall CControlPanelIconWorkItem::CControlPanelIconWorkItem(
        CControlPanelIconWorkItem *this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *((_QWORD *)this + 11) = 0LL;
  *(_QWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 8) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 97) = a2 != 0LL;
  *((_QWORD *)this + 10) = a3;
  *((_BYTE *)this + 96) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 528);
  return this;
}
