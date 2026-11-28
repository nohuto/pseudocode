/*
 * XREFs of ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803D8150
 * Callers:
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D7EF8 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x1803D7FC4 (--$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesF.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D8AE8 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803D8BB4 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAv.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B720 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(
        Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> *this,
        AvailableNetworksExperienceFlowCF *other)
{
  AvailableNetworksExperienceFlowCF *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  this->ptr_ = other;
}
