/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@0@@Z @ 0x18008351C
 * Callers:
 *     ?Create@?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180083658 (-Create@-$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V-$StandardCreator@VCControlPanelNav.c)
 *     ?Destroy@?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800836F0 (-Destroy@-$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V-$StandardCreator@VCControlPanelNa.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CControlPanelNavModule,CFrameModule,DirectUI::StandardCreator<CControlPanelNavModule>>>(
        DirectUI::ClassInfoBase *lpMem)
{
  DirectUI::ClassInfoBase *(__fastcall *v2)(DirectUI::ClassInfoBase *, char); // rax
  void *v3; // rdx

  v2 = *(DirectUI::ClassInfoBase *(__fastcall **)(DirectUI::ClassInfoBase *, char))(*(_QWORD *)lpMem + 144LL);
  if ( v2 == DirectUI::ClassInfo<CPreviewTitleAreaInner,CElementWithSite,DirectUI::StandardCreator<CPreviewTitleAreaInner>>::`scalar deleting destructor' )
    DirectUI::ClassInfo<CPreviewTitleAreaInner,CElementWithSite,DirectUI::StandardCreator<CPreviewTitleAreaInner>>::`scalar deleting destructor'(
      lpMem,
      0);
  else
    v2(lpMem, 0);
  DirectUI::HFree(lpMem, v3);
}
