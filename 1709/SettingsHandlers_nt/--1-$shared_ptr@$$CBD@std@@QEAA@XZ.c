/*
 * XREFs of ??1?$shared_ptr@$$CBD@std@@QEAA@XZ @ 0x18001BC6C
 * Callers:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180013C18 (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleInstaller__::_1_::dtor$1 @ 0x18001B053 (_std--make_shared_SystemSettings--Accessibility--BrailleInstaller__--_1_--dtor$1.c)
 *     _std::make_shared_SystemSettings::Accessibility::BrailleNotificationTimeoutSettings__::_1_::dtor$1 @ 0x18001B14B (_std--make_shared_SystemSettings--Accessibility--BrailleNotificationTimeoutSettings_ea_18001B14B.c)
 *     _std::make_shared_SystemSettings::Accessibility::CursorRepresentationSettings__::_1_::dtor$1 @ 0x18001B243 (_std--make_shared_SystemSettings--Accessibility--CursorRepresentationSettings__--_1_--dtor$1.c)
 *     _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0 @ 0x1800256A1 (_boost--detail--shared_count--shared_count_char_const_____ptr64_bond--blob--deleter_std--shared_.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$2 @ 0x180026227 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$2.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$10 @ 0x180026233 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$10.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$1 @ 0x180044E1C (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$1.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180058400 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180058495 (_SystemSettings--Accessibility--CBrailleInstallationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<char const>::~shared_ptr<char const>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
