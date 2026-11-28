/*
 * XREFs of ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800E7D2C
 * Callers:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800888C4 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7934 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800E7AC0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1802EFFE8 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800B5B10 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800E9424 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_DestroyButton(HDPA *this, int a2)
{
  DirectUI::Element **v2; // rax
  unsigned int v3; // edx
  CPinUnpinTask *v4; // rdi
  DirectUI::Element *v5; // rbx
  IUnknown *UnknownFromElement; // rax

  v2 = (DirectUI::Element **)g_pfn_DPA_DeletePtr(this[29], a2);
  v4 = (CPinUnpinTask *)v2;
  if ( v2 )
  {
    v5 = v2[3];
    if ( v5 )
    {
      UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v2[3]);
      if ( UnknownFromElement )
        IUnknown_SetSite(UnknownFromElement, 0LL);
      DirectUI::Element::Destroy(v5, 0);
    }
    CPinUnpinTask::`scalar deleting destructor'(v4, v3);
  }
  return 0LL;
}
