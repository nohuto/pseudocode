/*
 * XREFs of ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180239DB4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindow_IBadgeWindow__::_1_::dtor$2 @ 0x180239CFE (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindow_IBadgeWindow__--_1_--dtor$2.c)
 *     _CWRLImpWndProc_BadgeWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x18023B4D0 (_CWRLImpWndProc_BadgeWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023AEA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 */

void __fastcall Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>(Microsoft::WRL::ComPtr<BadgeWindow> *this)
{
  BadgeWindow *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(ptr);
  }
}
