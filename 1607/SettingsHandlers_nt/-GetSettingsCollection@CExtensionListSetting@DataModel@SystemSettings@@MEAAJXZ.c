/*
 * XREFs of ?GetSettingsCollection@CExtensionListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E96F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E6334 (-Register@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataM.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Register(
      (char *)this + 264,
      (__int64)this + 216);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListSetting *, SystemSettings::DataModel::CExtensionListSetting *))(*(_QWORD *)this + 272LL))(
    this,
    this);
  return 0LL;
}
