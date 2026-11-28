/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D7EF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDevicesFlowExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D8200 (-CreateInstance@-$SimpleClassFactory@VDevicesFlowExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006B720 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x1803D80A8 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1803D8150 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,IUnknown>(
        DevicesFlowExperienceFlowCF **ppvObject)
{
  DevicesFlowExperienceFlowCF *v2; // rax
  AvailableNetworksExperienceFlowCF *v3; // rax
  const _GUID *v4; // rcx
  BOOL IsEqualGUID; // eax
  DevicesFlowExperienceFlowCF *ptr; // rbx
  unsigned int v7; // edi
  Microsoft::WRL::ComPtr<DevicesFlowExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v2);
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(
      (Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF> *)&object,
      v3);
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = object.ptr_;
      *ppvObject = object.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v4, &GUID_00000001_0000_0000_c000_000000000046);
      ptr = object.ptr_;
      if ( IsEqualGUID )
      {
        *ppvObject = object.ptr_;
        v7 = 0;
        ptr->AddRef(ptr);
      }
      else
      {
        v7 = -2147467262;
      }
    }
    if ( ptr )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
