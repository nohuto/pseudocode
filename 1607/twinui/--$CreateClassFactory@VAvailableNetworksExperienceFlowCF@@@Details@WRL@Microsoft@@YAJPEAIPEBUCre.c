/*
 * XREFs of ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1804C05F0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015DFF0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015E060 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAvailableNetworksExperienceFlowCF@@@Z @ 0x1804C0948 (--$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAv.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<AvailableNetworksExperienceFlowCF>(
        _DWORD *a1,
        __int64 a2,
        const GUID *a3,
        _QWORD *a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  _DWORD *v9; // rbx
  int v10; // edi
  const GUID *v11; // rcx
  __int64 (__fastcall *v12)(__int64, volatile int *); // rax
  _DWORD *v14; // [rsp+20h] [rbp-18h] BYREF

  v14 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF>(&v14);
  v9 = v14;
  v10 = v7;
  if ( v7 >= 0 )
  {
    v14[5] = *a1;
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v9;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = 0;
    }
    else if ( InlineIsEqualGUID(v11, &GUID_00000001_0000_0000_c000_000000000046) )
    {
      *a4 = v9;
      v10 = 0;
      v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 8LL);
      if ( v12 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
          (__int64)v9,
          v8);
      else
        ((void (__fastcall *)(_DWORD *))v12)(v9);
    }
    else
    {
      v10 = -2147467262;
    }
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        v9[5] &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      (__int64)v9,
      v8);
  return (unsigned int)v10;
}
