/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@0@@Z @ 0x18004E17C
 * Callers:
 *     ?Create@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004E2B8 (-Create@-$ClassInfo@VCAppControlsModule@@VCFrameModule@@V-$StandardCreator@VCAppControlsModule@@.c)
 *     ?Destroy@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004E350 (-Destroy@-$ClassInfo@VCAppControlsModule@@VCFrameModule@@V-$StandardCreator@VCAppControlsModule@.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>>(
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
