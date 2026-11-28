/*
 * XREFs of ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180040FE0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x18007D51C (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInformation@@$0A@@12@@Z @ 0x1800802FC (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@$$V@De.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  if ( (*(_BYTE *)(a1 + 20) & 6) == 0 && v1 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}
