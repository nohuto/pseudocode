/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewArrangePositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x180161C4C
 * Callers:
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800429B0 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _CDesktopPositioner::GetPosition_::_1_::dtor$2 @ 0x180110DE8 (_CDesktopPositioner--GetPosition_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IApplicationViewArrangePosition_HWND_______ptr64_&___ptr64__::_1_::dtor$1 @ 0x1803E1CF1 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewArrangePositionSn_ea_1803E1CF1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180041180.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot>::~ComPtr<CCommonApplicationViewArrangePositionSnapshot>(
        Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot> *this)
{
  CCommonApplicationViewArrangePositionSnapshot *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
