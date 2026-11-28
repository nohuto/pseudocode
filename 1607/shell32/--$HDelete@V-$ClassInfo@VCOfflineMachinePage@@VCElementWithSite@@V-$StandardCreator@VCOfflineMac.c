/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@0@@Z @ 0x18004B35C
 * Callers:
 *     ?Create@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004B498 (-Create@-$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V-$StandardCreator@VCOfflineMachine.c)
 *     ?Destroy@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004B530 (-Destroy@-$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V-$StandardCreator@VCOfflineMachin.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<COfflineMachinePage,CElementWithSite,DirectUI::StandardCreator<COfflineMachinePage>>>(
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
