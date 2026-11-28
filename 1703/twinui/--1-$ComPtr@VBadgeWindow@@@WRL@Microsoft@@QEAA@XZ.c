/*
 * XREFs of ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180256DF0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindow_IBadgeWindow__::_1_::dtor$0 @ 0x180256D30 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindow_IBadgeWindow__--_1_--dtor$0.c)
 *     _CWRLImpWndProc_BadgeWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x180258575 (_CWRLImpWndProc_BadgeWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180257EE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

void __fastcall Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>(Microsoft::WRL::ComPtr<BadgeWindow> *this)
{
  BadgeWindow *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
