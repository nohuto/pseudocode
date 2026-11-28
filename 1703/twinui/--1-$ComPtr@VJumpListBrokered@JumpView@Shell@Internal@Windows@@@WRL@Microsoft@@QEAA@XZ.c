/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A380
 * Callers:
 *     _Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x18013B344 (_Windows--Internal--Shell--JumpView--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::Shell::JumpView::JumpListBrokered_Windows::Internal::Shell::JumpView::JumpListBrokered__::_1_::dtor$0 @ 0x18013B350 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--Shell--JumpView--JumpListBrokered.c)
 *     __lambda_980e5bf982dd22897162bb149475091f_::operator()_::_1_::dtor$0 @ 0x180301AE8 (__lambda_980e5bf982dd22897162bb149475091f_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@U.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>::~ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokered>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> *this)
{
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
}
