/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@0@@Z @ 0x180081E48
 * Callers:
 *     ?Create@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180081F8C (-Create@-$ClassInfo@VCCommandModule@@VCFrameModule@@V-$StandardCreator@VCCommandModule@@@DirectU.c)
 *     ?Destroy@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180082050 (-Destroy@-$ClassInfo@VCCommandModule@@VCFrameModule@@V-$StandardCreator@VCCommandModule@@@Direct.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>>(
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
