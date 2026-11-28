/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProviderInfo@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BE490
 * Callers:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x1800BE350 (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z.c)
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BE384 (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180387FE0 (--$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180040430 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_ECStorageProviderInfo@@EEAAPEAXI@Z @ 0x1800BE580 (--_ECStorageProviderInfo@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CStorageProviderInfo *__hidden, unsigned int); // rax
  void (*v4)(void); // rax

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(CStorageProviderInfo *__hidden, unsigned int))(*(_QWORD *)a1 + 304LL);
      if ( v3 == CStorageProviderInfo::`vector deleting destructor' )
        CStorageProviderInfo::`vector deleting destructor'((CStorageProviderInfo *)a1, 1u);
      else
        v3((CStorageProviderInfo *)a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        v4();
    }
  }
  return v1;
}
