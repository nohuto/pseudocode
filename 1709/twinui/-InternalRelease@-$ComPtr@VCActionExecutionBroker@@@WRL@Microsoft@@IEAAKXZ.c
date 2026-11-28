/*
 * XREFs of ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801684B0
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x1801676CC (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 *     ??_G?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180167D10 (--_G-$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801680D0 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180168220 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180168560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAct_ea_180168560.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(
        Microsoft::WRL::ComPtr<CActionExecutionBroker> *this)
{
  CActionExecutionBroker *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>);
  }
  return result;
}
