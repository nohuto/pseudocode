/*
 * XREFs of ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18006C0D0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInformation@@$0A@@12@@Z @ 0x1800151AC (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@V123@@Detai.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@12@@Z @ 0x18001699C (--$MakeAndInitialize@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@V123@.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x1800B64BC (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101E8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // ebx

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 20) & 6) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
