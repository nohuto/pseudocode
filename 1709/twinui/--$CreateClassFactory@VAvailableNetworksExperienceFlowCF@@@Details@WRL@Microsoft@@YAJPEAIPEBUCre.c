/*
 * XREFs of ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803A31F0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18008DFE0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803A3520 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<AvailableNetworksExperienceFlowCF>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *__formal,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v7; // eax
  AvailableNetworksExperienceFlowCF *ptr; // rbx
  signed int v9; // edi
  const _GUID *v10; // rcx
  BOOL IsEqualGUID; // eax
  Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> classFactory; // [rsp+20h] [rbp-18h] BYREF

  classFactory.ptr_ = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF,>(&classFactory.ptr_);
  ptr = classFactory.ptr_;
  v9 = v7;
  if ( v7 >= 0 )
  {
    classFactory.ptr_->flags_ = *flags;
    *ppFactory = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppFactory = ptr;
      ptr->AddRef(ptr);
      v9 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v10, &GUID_00000001_0000_0000_c000_000000000046);
      if ( IsEqualGUID )
        *ppFactory = ptr;
      v9 = !IsEqualGUID ? 0x80004002 : 0;
      if ( IsEqualGUID )
        (*ppFactory)->AddRef(*ppFactory);
    }
    if ( (*(_BYTE *)flags & 1) != 0 )
    {
      if ( v9 < 0 )
      {
        ptr->flags_ &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)flags & 4) != 0 )
      {
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        ptr = 0LL;
      }
    }
  }
  if ( ptr )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  return (unsigned int)v9;
}
