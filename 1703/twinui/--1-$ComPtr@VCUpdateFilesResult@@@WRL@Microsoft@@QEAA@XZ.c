/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6840
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CUpdateFilesResult_Windows::Storage::Pickers::IUpdateFilesResult_IFileUpdateResult_____ptr64_IStreamedFileDataRequestedCallback_____ptr64__::_1_::dtor$0 @ 0x1803A58C6 (_Microsoft--WRL--Details--MakeAndInitialize_CUpdateFilesResult_Windows--Storage--Pickers--IUpdat.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedActionHandler@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BA60 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U-$In.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>(
        Microsoft::WRL::ComPtr<CUpdateFilesResult> *this)
{
  CUpdateFilesResult *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(&ptr->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
}
