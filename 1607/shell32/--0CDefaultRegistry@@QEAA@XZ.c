/*
 * XREFs of ??0CDefaultRegistry@@QEAA@XZ @ 0x180359ABC
 * Callers:
 *     ??$Make@VCDefaultRegistry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x1803597B8 (--$Make@VCDefaultRegistry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CDefaultRegistry *__fastcall CDefaultRegistry::CDefaultRegistry(CDefaultRegistry *this)
{
  *(_QWORD *)this = &SystemSettings::Environment::INetworkUXManagerClient::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CDefaultRegistry::`vftable';
  return this;
}
