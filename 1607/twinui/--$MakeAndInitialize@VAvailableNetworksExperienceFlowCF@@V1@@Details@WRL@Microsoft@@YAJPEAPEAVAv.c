/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1804C0948
 * Callers:
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1804C05F0 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015DFF0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015E060 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1804BFE48 (-Attach@-$ComPtr@VAvailableNetworksExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVAvailableNetworksE.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QEAA@XZ @ 0x1804C09DC (--0AvailableNetworksExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  volatile int *v4; // rax
  volatile int *v5; // rdx
  unsigned int v6; // edi
  volatile int *v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  if ( v3 )
  {
    v4 = (volatile int *)AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF((AvailableNetworksExperienceFlowCF *)v3);
    Microsoft::WRL::ComPtr<AvailableNetworksExperienceFlowCF>::Attach(&v9, v4);
    v10 = 0LL;
    v1 = v9;
    if ( v9 )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        v9,
        v5);
    *a1 = v1;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  if ( v1 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v1,
      v7);
  return v6;
}
