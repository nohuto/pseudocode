/*
 * XREFs of ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800E9FD8
 * Callers:
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E9220 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801F6CC0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this,
        const WCHAR *a2)
{
  __int64 v4; // rbx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)this) >= 0 )
  {
    v4 = *((_QWORD *)this + 25);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v5, a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, v5[0]);
  }
}
