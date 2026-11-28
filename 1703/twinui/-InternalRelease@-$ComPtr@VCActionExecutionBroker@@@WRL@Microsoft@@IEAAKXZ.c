/*
 * XREFs of ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180191108
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x18019044C (--$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecut.c)
 *     ??_G?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180190AB0 (--_G-$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180190E40 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180190F90 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B00 (-Release@-$RuntimeClass@U-$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Interna.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(
        Microsoft::WRL::ComPtr<CActionExecutionBroker> *this)
{
  CActionExecutionBroker *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
  return result;
}
