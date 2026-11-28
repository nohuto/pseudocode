/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@0@@Z @ 0x18004EE3C
 * Callers:
 *     ?Create@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180086CF0 (-Create@-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@DirectUI@@C.c)
 *     ?Destroy@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAXXZ @ 0x180110230 (-Destroy@-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@DirectUI@@.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CDUIView,DirectUI::HWNDHost,DirectUI::StandardCreator<CDUIView>>>(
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
