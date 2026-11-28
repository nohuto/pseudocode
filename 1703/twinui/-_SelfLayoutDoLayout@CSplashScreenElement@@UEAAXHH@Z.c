/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x180447C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801DABC4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CSplashScreenElement::_SelfLayoutDoLayout(
        CSplashScreenElement *this,
        int cxConstraint,
        int cyConstraint)
{
  SplashScreen::CBasicSplashScreenLayout *p_basicLayout; // rdi
  SplashScreen::CBasicSplashScreenLayout_vtbl *v4; // rax
  void (__fastcall *SetSize)(SplashScreen::CBasicSplashScreenLayout *, const Windows::Foundation::Size *); // rax
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v8; // rax
  DirectUI::HWNDElement *v9; // r14
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbx
  CSplashScreenUIController *ptr; // rsi
  CSplashScreenUIController_vtbl *v14; // rbx
  SPLASHSCREEN_IMAGE_TYPE v15; // eax
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+20h] [rbp-48h] BYREF
  Windows::Foundation::Size size; // [rsp+28h] [rbp-40h] BYREF
  Windows::Foundation::Rect rect; // [rsp+30h] [rbp-38h] BYREF

  p_basicLayout = &this->_basicLayout;
  v4 = this->_basicLayout.__vftable;
  scaleFactor = SCALE_100_PERCENT;
  SetSize = v4->SetSize;
  size.Width = (float)cxConstraint;
  size.Height = (float)cyConstraint;
  SetSize(&this->_basicLayout, &size);
  Root = DirectUI::Element::GetRoot(this);
  v8 = element_cast<DirectUI::HWNDElement>(Root);
  v9 = v8;
  if ( v8 )
  {
    v10 = (__int64)v8->GetHWND(v8);
    GetScaleFactorForWindow(v10, &scaleFactor);
    p_basicLayout->SetScaleFactor(p_basicLayout, scaleFactor);
  }
  v11 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v11);
  if ( Descendent )
  {
    p_basicLayout->GetPhysicalImageLocation(p_basicLayout, &rect);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)rect.X, (int)rect.Y);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)rect.Width, (int)rect.Height);
  }
  ptr = this->_spSplashScreenUI.ptr_;
  if ( ptr )
  {
    if ( v9 )
    {
      v14 = ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::ISplashScreenUI::IUnknown::__vftable;
      v15 = p_basicLayout->GetImageType(p_basicLayout);
      v14->SetImageSize(ptr, v15);
    }
  }
}
