/*
 * XREFs of ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x18027C750
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x18027B890 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecut.c)
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18027BCD8 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027C430 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x18027C5D0 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E14B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Interna.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
             (__int64)(v1 + 4),
             v1);
  }
  return result;
}
