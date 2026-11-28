/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewArrangePositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B044
 * Callers:
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18006FE10 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _CDesktopPositioner::GetPosition_::_1_::dtor$1 @ 0x18013F122 (_CDesktopPositioner--GetPosition_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IApplicationViewArrangePosition_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1804172F5 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IAppli.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180070CD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot>::~ComPtr<CCommonApplicationViewArrangePositionSnapshot>(
        Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot> *this)
{
  CCommonApplicationViewArrangePositionSnapshot *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
