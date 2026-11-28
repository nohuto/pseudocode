/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewOcclusionPositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x180161CAC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewOcclusionPositionSnapshot_IOcclusionBasedApplicationViewPosition_HWND_______ptr64_&___ptr64__::_1_::dtor$1 @ 0x18010F668 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewOcclusionPosition_ea_18010F668.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewOcclusionPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180025D00.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>::~ComPtr<CCommonApplicationViewOcclusionPositionSnapshot>(
        Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPositionSnapshot> *this)
{
  CCommonApplicationViewOcclusionPositionSnapshot *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
