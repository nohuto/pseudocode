/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800291B8
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_CSingletonHelper_bool__::_1_::dtor$0 @ 0x18000ACEA (_SystemSettings--DataModel--CSingletonHelper_bool_--_CSingletonHelper_bool__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_CSingletonHelper_bool__::_1_::dtor$3 @ 0x18000AD1A (_SystemSettings--DataModel--CSingletonHelper_bool_--_CSingletonHelper_bool__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::StartNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::StartNotification__::_1_::dtor$0 @ 0x18000CFC6 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--StartNotifica.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::StartNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::StartNotification__::_1_::dtor$3 @ 0x18000CFF6 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_18000CFF6.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification__::_1_::dtor$0 @ 0x18000D082 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ColorNotifica.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification__::_1_::dtor$3 @ 0x18000D0B2 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_18000D0B2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_short_const_____ptr64_::_CSingletonHelper_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x18000D13E (_SystemSettings--DataModel--CSingletonHelper_unsigned_short_const_____ptr64_--_CSingletonHelper_.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_short_const_____ptr64_::_CSingletonHelper_unsigned_short_const_____ptr64__::_1_::dtor$3 @ 0x18000D16E (_SystemSettings--DataModel--CSingletonHelper_unsigned_short_const_____ptr64_--_CSin_ea_18000D16E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent__::_1_::dtor$0 @ 0x18000D28A (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_-.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent__::_1_::dtor$3 @ 0x18000D2BA (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Accoun_ea_18000D2BA.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64__::_1_::dtor$0 @ 0x1800E29AE (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotifi.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64__::_1_::dtor$3 @ 0x1800E29DE (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--_ea_1800E29DE.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_CSingletonHelper_unsigned_int__::_1_::dtor$0 @ 0x180179B2A (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_CSingletonHelper_unsigned_int__--_1.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_CSingletonHelper_unsigned_int__::_1_::dtor$3 @ 0x180179B5A (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_CSingletonHelper_unsig_ea_180179B5A.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$2 @ 0x18018416F (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(__int64 a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
