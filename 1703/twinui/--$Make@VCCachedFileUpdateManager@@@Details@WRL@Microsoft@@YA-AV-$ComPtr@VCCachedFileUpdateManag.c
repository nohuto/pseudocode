/*
 * XREFs of ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1803A54E8
 * Callers:
 *     _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x1803A6D78 (_lambda_a4e116048591eb4bf1c48ebc3241e8c5_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdateManager@@QEAA@XZ @ 0x1803A624C (--0CCachedFileUpdateManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9E60 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_1803A9E60.c)
 */

Microsoft::WRL::ComPtr<CCachedFileUpdateManager> *__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdateManager>(
        Microsoft::WRL::ComPtr<CCachedFileUpdateManager> *result)
{
  CCachedFileUpdateManager *v2; // rax
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CCachedFileUpdateManager *)operator new(0x160uLL, &std::nothrow);
  if ( v2 )
  {
    CCachedFileUpdateManager::CCachedFileUpdateManager(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)&result->ptr_->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
    result->ptr_ = v4;
  }
  return result;
}
