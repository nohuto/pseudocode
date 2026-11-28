/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180128BD0
 * Callers:
 *     ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180128A5C (--$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x180128AFC (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_GCAppEnumFilter@@UEAAPEAXI@Z @ 0x180128CD0 (--_GCAppEnumFilter@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CAppEnumFilter *__hidden, unsigned int); // rsi
  __int64 (*v4)(); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(CAppEnumFilter *__hidden, unsigned int))(*(_QWORD *)a1 + 48LL);
      if ( v3 == CAppEnumFilter::`scalar deleting destructor' )
        CAppEnumFilter::`scalar deleting destructor'((CAppEnumFilter *)a1, 1u);
      else
        v3((CAppEnumFilter *)a1, 1u);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v4 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v4)(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
