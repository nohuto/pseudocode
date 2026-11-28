/*
 * XREFs of ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x180146BCC
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180141DD0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x180142134 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C3E8 (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::CControlPanelDataWorkItem(
        CControlPanelDataWorkItem *this)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 0;
  *((_BYTE *)this + 90) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
