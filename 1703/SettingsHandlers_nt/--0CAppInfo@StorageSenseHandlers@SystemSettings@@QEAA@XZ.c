/*
 * XREFs of ??0CAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x180260A80
 * Callers:
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x1802603A8 (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18005BEC4 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppInfo *__fastcall SystemSettings::StorageSenseHandlers::CAppInfo::CAppInfo(
        SystemSettings::StorageSenseHandlers::CAppInfo *this)
{
  SystemSettings::StorageSenseHandlers::CAppInfo *result; // rax

  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  Windows::Internal::GitPtr::GitPtr((SystemSettings::StorageSenseHandlers::CAppInfo *)((char *)this + 32));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = -1;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
