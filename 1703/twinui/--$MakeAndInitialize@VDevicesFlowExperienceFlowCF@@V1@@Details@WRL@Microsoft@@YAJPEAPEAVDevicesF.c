/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x1803D7FC4
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803D7CE0 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B6C0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B720 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1803D80A8 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803D8150 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,DevicesFlowExperienceFlowCF>(
        DevicesFlowExperienceFlowCF **ppvObject)
{
  unsigned int v1; // edi
  DevicesFlowExperienceFlowCF *v3; // rax
  AvailableNetworksExperienceFlowCF *v4; // rax
  DevicesFlowExperienceFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<DevicesFlowExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v3 )
  {
    DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v3);
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(
      (Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> *)&object,
      v4);
    ptr = object.ptr_;
    if ( object.ptr_ )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(object.ptr_);
    *ppvObject = ptr;
    if ( ptr )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
