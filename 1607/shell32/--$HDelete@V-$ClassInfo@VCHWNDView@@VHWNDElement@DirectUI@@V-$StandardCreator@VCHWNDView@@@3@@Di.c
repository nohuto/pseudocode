/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@0@@Z @ 0x18004EE80
 * Callers:
 *     ?Create@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004EFC8 (-Create@-$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V-$StandardCreator@VCHWNDView@@@3@@Direct.c)
 *     ?Destroy@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@UEAAXXZ @ 0x18004F060 (-Destroy@-$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V-$StandardCreator@VCHWNDView@@@3@@Direc.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>>(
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
