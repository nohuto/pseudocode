/*
 * XREFs of ??$HDelete@V?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@0@@Z @ 0x180079210
 * Callers:
 *     ?Create@?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180079358 (-Create@-$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VCProgressDial.c)
 *     ?Destroy@?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@UEAAXXZ @ 0x1800793F0 (-Destroy@-$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V-$StandardCreator@VCProgressDia.c)
 * Callees:
 *     ??_G?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x180046EB0 (--_G-$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewTitleAre.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DirectUI::HDelete<DirectUI::ClassInfo<CProgressDialogUI,DirectUI::HWNDElement,DirectUI::StandardCreator<CProgressDialogUI>>>(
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
