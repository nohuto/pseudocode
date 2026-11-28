/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@0@@Z @ 0x180083ECC
 * Callers:
 *     ?Create@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180084008 (-Create@-$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V-$StandardCreator@VCReadingPan.c)
 *     ?Destroy@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800840A0 (-Destroy@-$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V-$StandardCreator@VCReadingPa.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CReadingPaneModuleInner,CElementWithSite,DirectUI::StandardCreator<CReadingPaneModuleInner>>>(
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
