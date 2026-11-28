/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@0@@Z @ 0x18004AAF0
 * Callers:
 *     ?Create@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800866E8 (-Create@-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@Dire.c)
 *     ?Destroy@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@UEAAXXZ @ 0x180116A30 (-Destroy@-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@Dir.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>>(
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
