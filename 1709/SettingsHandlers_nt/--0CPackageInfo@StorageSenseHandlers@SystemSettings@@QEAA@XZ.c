/*
 * XREFs of ??0CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18021E278
 * Callers:
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x18021EE40 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::StorageSenseHandlers::CPackageInfo *__fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::CPackageInfo(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this)
{
  SystemSettings::StorageSenseHandlers::CPackageInfo *result; // rax

  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IPackageInfo>::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
  *((_QWORD *)this + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
