/*
 * XREFs of ??0CAppEnumFilter@@QEAA@XZ @ 0x180128D4C
 * Callers:
 *     ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180128A5C (--$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

CAppEnumFilter *__fastcall CAppEnumFilter::CAppEnumFilter(CAppEnumFilter *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rdi
  __int64 (*v3)(); // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverEnumFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
  {
    v3 = *(__int64 (**)())(*(_QWORD *)v1 + 8LL);
    if ( v3 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v3)(v1);
  }
  *(_QWORD *)this = &CAppEnumFilter::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  return this;
}
