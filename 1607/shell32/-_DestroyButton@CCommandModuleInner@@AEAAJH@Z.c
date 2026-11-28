/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180117BA8
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180117714 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x180117B58 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x180385A88 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800931D0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButton(HDPA *this, int a2)
{
  PVOID v2; // rax
  LPVOID *v3; // rdi
  DirectUI::Element *v4; // rbx
  IUnknown *UnknownFromElement; // rax

  v2 = g_pfn_DPA_DeletePtr(this[29], a2);
  v3 = (LPVOID *)v2;
  if ( v2 )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)v2 + 3);
    if ( v4 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(*((struct DirectUI::Element **)v2 + 3));
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, 0LL);
      DirectUI::Element::Destroy(v4, 0);
    }
    CPinUnpinTask::`scalar deleting destructor'(v3);
  }
  return 0LL;
}
