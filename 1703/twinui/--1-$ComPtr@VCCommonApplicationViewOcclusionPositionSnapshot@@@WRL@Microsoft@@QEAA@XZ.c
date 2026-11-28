/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewOcclusionPositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B084
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewOcclusionPositionSnapshot_IOcclusionBasedApplicationViewPosition_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013FE59 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewOcclusionPositionSnapshot_IOcc.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CD20 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>::~ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>(
        Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPositionSnapshot> *this)
{
  CCommonApplicationViewOcclusionPositionSnapshot *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
