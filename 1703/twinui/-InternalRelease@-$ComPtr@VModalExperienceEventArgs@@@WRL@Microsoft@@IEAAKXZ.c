/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180304910
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802FF0F0 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     _lambda_f8628993da197d5ab725d12edfe5582f_::operator() @ 0x180301FC4 (_lambda_f8628993da197d5ab725d12edfe5582f_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391810 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Stora_ea_180391810.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(
        Microsoft::WRL::ComPtr<ModalExperienceEventArgs> *this)
{
  ModalExperienceEventArgs *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)ptr);
  }
  return result;
}
