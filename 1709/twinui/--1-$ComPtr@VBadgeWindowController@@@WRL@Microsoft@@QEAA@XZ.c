/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x18023BAFC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterpriseChromeManagerInternal_____ptr64_&___ptr64_IBadgeWindow_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x18023BA05 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowController_IBadgeWindowContr_ea_18023BA05.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$1 @ 0x18023DDE4 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023D740 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18023D740.c)
 */

void __fastcall Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>(
        Microsoft::WRL::ComPtr<BadgeWindowController> *this)
{
  BadgeWindowController *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(ptr);
  }
}
