/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804C0850
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C0B20 (-CreateInstance@-$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015DFF0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015E060 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1804BFE48 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1804C09DC (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,IUnknown>(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  volatile int *v4; // rax
  const GUID *v5; // rcx
  int IsEqualGUID; // eax
  volatile int *v7; // rdx
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, volatile int *); // rax
  volatile int *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  void *v13; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v12 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v3;
  if ( v3 )
  {
    v4 = (volatile int *)AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF((AvailableNetworksExperienceFlowCF *)v3);
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(&v12, v4);
    v13 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v1 = v12;
      *a1 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      v8 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v5, &GUID_00000001_0000_0000_c000_000000000046);
      v1 = v12;
      if ( IsEqualGUID )
      {
        *a1 = v12;
        v8 = 0;
        v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 8LL);
        if ( v9 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
            v1,
            v7);
        else
          ((void (__fastcall *)(__int64))v9)(v1);
      }
      else
      {
        v8 = -2147467262;
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  if ( v1 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v1,
      v10);
  return v8;
}
